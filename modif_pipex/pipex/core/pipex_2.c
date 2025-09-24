/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 14:24:36 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/23 12:54:46 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../minishell.h"

static int	hd_gnl(t_pp *strct)
{
	char	*str;

	str = NULL;
	while (1)
	{
		str = get_next_line(0);
		if (!str)
			return (pipe_error(strct, 1), pf_error("get_next_line", NULL), 1);
		if (ft_strncmp(str, strct->cmd[0], ft_strlen(strct->cmd[0])) == 0
			&& str[ft_strlen(strct->cmd[0])] == '\n')
			break ;
		ft_putstr_fd(str, strct->fd[0][1]);
		free(str);
		str = NULL;
	}
	free(str);
	str = NULL;
	return (pipe_error(strct, 0), 0);
}

static void	hd_child(t_pp *strct, char **env, char **args)
{
	dup2(strct->fd[0][0], STDIN_FILENO);
	dup2(strct->fd[1][1], STDOUT_FILENO);
	close(strct->fd[0][0]);
	close(strct->fd[1][0]);
	close(strct->fd[1][1]);
	execve(strct->cmd_path, args, env);
	perror("execve");
	exit(1);
}

int	pipex_hd(t_pp *strct, char **env)
{
	char	**args;
	pid_t	pid;

	if (hd_gnl(strct) == 1)
		return (pipe_error(strct, 1), 1);
	if (pipe(strct->fd[1]) == -1)
		return (pf_error("pipe", strerror(errno)), pipe_error(strct, 1), 1);
	strct->i++;
	if (find_command(strct->cmd[1], strct) != 0)
		return (pipe_error(strct, strct->error), strct->error);
	args = ft_split(strct->cmd[1], ' ');
	if (!args)
		return (pipe_error(strct, 1), pf_error("args", NULL), 1);
	pid = fork();
	if (pid == -1)
		return (free_2(&args), pipe_error(strct, 1), pf_error("fork", NULL), 1);
	if (pid == 0 && strct->error == 0)
		hd_child(strct, env, args);
	strct->lst_pid[0] = pid;
	return (pipe_error(strct, 0), free_2(&args), 0);
}

static int	interm_pipe(t_pp *strct, char **env)
{
	int		i;
	pid_t	pid;
	char	**args;

	i = strct->i;
	if (find_command(strct->cmd[i], strct) != 0)
		return (strct->error);
	args = ft_split(strct->cmd[i], ' ');
	if (!args)
		return (pf_error("args", NULL), 1);
	pid = fork();
	if (pid == -1)
		return (free_2(&args), pf_error("fork", strerror(errno)), 1);
	if (pid == 0)
	{
		dup2(strct->fd[i - 1][0], STDIN_FILENO);
		dup2(strct->fd[i][1], STDOUT_FILENO);
		close(strct->fd[i - 1][0]);
		close(strct->fd[i][0]);
		close(strct->fd[i][1]);
		execve(strct->cmd_path, args, env);
		pf_error("execve", strerror(errno));
		exit(1);
	}
	return (strct->lst_pid[i] = pid, free_2(&args), 0);
}

int	pipex_bonus(int argc, t_pp *strct, char **env)
{
	if (argc > 3)
	{
		while (strct->i < argc - 2)
		{
			if (pipe(strct->fd[strct->i]) == -1)
			{
				pipe_error(strct, 1);
				return (pf_error("pipe", strerror(errno)), 1);
			}
			if (interm_pipe(strct, env) == 1)
				return (pipe_error(strct, 1), 1);
			pipe_error(strct, 0);
			strct->i++;
		}
	}
	return (0);
}
