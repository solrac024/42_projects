/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipeline.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 14:25:07 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/26 20:09:35 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minishell.h"

static int	ft_wait(t_ppl *ppl)
{
	int		j;
	int		status;
	int		exit_status;
	pid_t	child;

	j = -1;
	exit_status = 0;
	while (++j <= ppl->i_pd)
	{
		child = ppl->lst_pid[j];
		if (child > 0)
		{
			child = waitpid(child, &status, 0);
			while (child == -1 && errno == EINTR)
				child = waitpid(child, &status, 0);
			if (j == ppl->i_pd)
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

static void	children(t_hub *hub, t_info *info, t_cmd *cmd, t_ppl *ppl)
{
	dup2(ppl->fd[ppl->i_fd - 1][0], STDIN_FILENO);
	dup2(ppl->fd[ppl->i_fd][1], STDOUT_FILENO);
	if (cmd->std_in == 1)
		if (cmd->fd_in != 0)
			dup2(cmd->fd_in, STDIN_FILENO);
	if (cmd->fd_out != 0)
		dup2(cmd->fd_out, STDOUT_FILENO);
	close(ppl->fd[ppl->i_fd - 1][0]);
	close(ppl->fd[ppl->i_fd][0]);
	close(ppl->fd[ppl->i_fd][1]);
	if (cmd->fd_in != 0)
		close(cmd->fd_in);
	if (cmd->fd_out != 0)
		close(cmd->fd_out);
	if (verif_built_in(cmd->args[0]) == 0)
		exit(ft_built_in(hub, info, cmd));
	execve(ppl->path_name, cmd->args, info->env);
	ft_error("execve", strerror(errno));
	if (errno == ENOENT)
		exit(127);
	if (errno == EACCES)
		exit(126);
	exit(1);
}

static int	exec(t_hub *hub, t_info *info, t_cmd *cmd, t_ppl *ppl)
{
	int		j;
	pid_t	pid;

	j = 0;
	if (files(cmd) != 0)
		j++;
	if (heredoc(cmd, ppl) != 0)
		j++;
	if (ppl->error != 0)
		return (close_files(cmd), 1);
	if (pipe(ppl->fd[ppl->i_fd]) == -1)
		return (close_files(cmd), pipe_error(ppl), 1);
	if (find_command(hub, ppl, cmd->args) == 0 && j == 0)
	{
		pid = fork();
		if (pid == -1)
			return (ppl->error = 1, ft_error("fork", strerror(errno)), 1);
		if (pid == 0)
			children(hub, info, cmd, ppl);
		ppl->lst_pid[ppl->i_pd] = pid;
		ppl->i_pd++;
		return (exec_end(cmd, ppl), 0);
	}
	return (exec_end(cmd, ppl), 1);
}

static void	free_exec(t_cmd **cmd, t_ppl *ppl)
{
	t_cmd	*swap;

	swap = (*cmd)->next;
	if ((*cmd)->args != NULL)
		free_2(&(*cmd)->args);
	if ((*cmd)->file_in != NULL)
		free_2(&(*cmd)->file_in);
	if ((*cmd)->heredoc != NULL)
		free_2(&(*cmd)->heredoc);
	// free t_out
	(*cmd)->next = NULL;
	free(*cmd);
	*cmd = swap;
	if (ppl->path_name != NULL)
		free(ppl->path_name);
}

int	pipeline(t_hub *hub, t_cmd *cmd)
{
	int	error;

	error = 0;
	hub->ppl->paths = ft_split(ft_getenv(hub->info, "PATH="), '/');
	if (!hub->ppl->paths)
		return (ft_error("split path", strerror(errno)), ft_exit(hub, 1), 1);
	while (cmd)
	{
		hub->ppl->error = 0;
		error = exec(hub, hub->info, cmd, hub->ppl);
		if (hub->ppl->error == 1)
			break ;
		free_exec(&cmd, hub->ppl);
	}
	if (cmd)
		return (ft_wait(hub->ppl), 1);
	if (hub->ppl->error == 0)
	{
		if (error == 0)
			return (ft_wait(hub->ppl));
		else
			return (ft_wait(hub->ppl), error);
	}
	return (ft_wait(hub->ppl), hub->ppl->error);
}

// nettoyer pipeline et command