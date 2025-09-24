/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 14:25:07 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/24 16:20:58 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minishell.h"

void	exec_end(t_cmd *cmd, t_ppl *ppl)
{
	if (ppl->i_fd != 0)
		close(ppl->fd[ppl->i_fd - 1][0]);
	close(ppl->fd[ppl->i_fd][1]);
	if (cmd->fd_in != 0)
		close(cmd->fd_in);
	if (cmd->fd_out != 0)
		close(cmd->fd_out);
	ppl->i_fd++;
}

void	exec_error(t_cmd *cmd, t_ppl *ppl, char *error)
{
	if (ppl->i_fd != 0)
		close(ppl->fd[ppl->i_fd - 1][0]);
	close(ppl->fd[ppl->i_fd][1]);
	if (cmd->fd_in != 0)
		close(cmd->fd_in);
	if (cmd->fd_out != 0)
		close(cmd->fd_out);
	ppl->error = 1;
	ft_error(error, strerror(errno));
}

void	pipe_error(t_cmd *cmd, t_ppl *ppl)
{
	if (ppl->i_fd != 0)
		close(ppl->fd[ppl->i_fd - 1][0]);
	return (ppl->error = 1, ft_error("pipe", strerror(errno)));
}

void	children(t_info *info, t_cmd *cmd, t_ppl *ppl)
{
	
}

int	heredoc(t_cmd *cmd, t_ppl *ppl)
{
	char	*str;

	str = NULL;
	if (pipe(ppl->fd[ppl->i_fd]) == -1)
	{
		if (ppl->i_fd != 0)
			close(ppl->fd[ppl->i_fd - 1][0]);
		return (ppl->error = 1, ft_error("pipe", strerror(errno)), 1);
	}
	while (1)
	{
		str = get_next_line(0);
		if (!str)
			return (exec_error(cmd, ppl, "heredoc"), 1);
		if (ft_strncmp(str, cmd->heredoc[cmd->i_hd],
			ft_strlen(cmd->heredoc[cmd->i_hd])) == 0
			&& str[ft_strlen(cmd->heredoc[cmd->i_hd])] == '\n')
			break ;
		ft_putstr_fd(str, ppl->fd[ppl->i_fd][1]);
		free(str);
		str = NULL;
	}
	return (cmd->i_hd++, free(str), exec_end(cmd, ppl), 0);
}

void	exec(t_hub *hub, t_info *info, t_cmd *cmd, t_ppl *ppl)
{
	if (heredoc(cmd, ppl) != 0)
		return ;
	if (files(cmd) != 0)
		return ;
	if (pipe(ppl->fd[ppl->i_fd]) == -1)
		pipe_error(cmd, ppl);
	if (find_command(hub, info, cmd) == 0)
	{
		pid = fork();
		if (pid == -1)
			return (ppl->error = 1, ft_error("fork", strerror(errno)));
		if (pid == 0)
			children(info, cmd, ppl);
		ppl->lst_pid[i] = pid;
		ppl->i_pd++;
	}
	
}
