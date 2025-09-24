/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 14:17:34 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/23 12:54:50 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../minishell.h"

static int	ft_wait(t_pp *strct)
{
	int		j;
	int		status;
	int		exit_status;
	pid_t	child;

	j = -1;
	exit_status = 0;
	while (++j <= strct->i)
	{
		child = strct->lst_pid[j];
		if (child > 0)
		{
			child = waitpid(child, &status, 0);
			while (child == -1 && errno == EINTR)
				child = waitpid(child, &status, 0);
			if (j == strct->i)
			{
				if (WIFEXITED(status))
					exit_status = WEXITSTATUS(status);
				if (WIFSIGNALED(status))
					exit_status = 128 + WTERMSIG(status);
			}
		}
	}
	return (exit_status);
}

static int	last_pipe(t_pp *strct, char **env)
{
	pid_t	pid;
	char	**args;

	if (find_command(strct->cmd[strct->i], strct) != 0)
		return (strct->error);
	args = ft_split(strct->cmd[strct->i], ' ');
	if (!args)
		return (pf_error("args", NULL), 1);
	pid = fork();
	if (pid == -1)
		return (free_2(&args), pf_error("fork", strerror(errno)), 1);
	if (pid == 0)
	{
		dup2(strct->fd[strct->i - 1][0], STDIN_FILENO);
		dup2(strct->fd_2, STDOUT_FILENO);
		close(strct->fd_2);
		close(strct->fd[strct->i - 1][0]);
		execve(strct->cmd_path, args, env);
		pf_error("execve", strerror(errno));
		exit(1);
	}
	strct->lst_pid[strct->i] = pid;
	return (free_2(&args), 0);
}

static int	first_pipe(t_pp *strct, char **env)
{
	pid_t	pid;
	char	**args;

	if (find_command(strct->cmd[0], strct) != 0)
		return (pipe_error(strct, strct->error), strct->error);
	args = ft_split(strct->cmd[0], ' ');
	if (!args)
		return (pipe_error(strct, 1), pf_error("args", NULL), 1);
	pid = fork();
	if (pid == -1)
		return (free_2(&args), pipe_error(strct, 1), pf_error("fork", NULL), 1);
	if (pid == 0)
	{
		dup2(strct->fd_1, STDIN_FILENO);
		dup2(strct->fd[0][1], STDOUT_FILENO);
		close(strct->fd_1);
		close(strct->fd[0][0]);
		close(strct->fd[0][1]);
		execve(strct->cmd_path, args, env);
		pf_error("execve", strerror(errno));
		exit(1);
	}
	strct->lst_pid[0] = pid;
	return (pipe_error(strct, 0), free_2(&args), 0);
}

int	pipex(int argc, t_pp *strct, char **env)
{
	if (pipe(strct->fd[0]) == -1)
		return (pf_error("pipe", strerror(errno)), 1);
	if (ft_strcmp(strct->file_1, "here_doc") == 0)
		pipex_hd(strct, env);
	else if (strct->file_1 != NULL)
	{
		if (first_pipe(strct, env) == 1)
			return (close(strct->fd_1), 1);
		close(strct->fd_1);
	}
	else
		pipe_error(strct, 0);
	strct->i++;
	if (pipex_bonus(argc, strct, env) == 1)
		return (1);
	strct->error = 0;
	verif_file_2(strct->file_2, strct);
	if (strct->file_2 != NULL)
	{
		if (last_pipe(strct, env) == 1)
			return (close(strct->fd[strct->i - 1][0]), close(strct->fd_2), 1);
		close(strct->fd_2);
	}
	close(strct->fd[strct->i - 1][0]);
	return (ft_wait(strct));
}
