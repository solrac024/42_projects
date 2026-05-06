/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 14:17:34 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/18 15:04:47 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../pipex.h"

int	pipex_b(int argc, t_pp *strct, char **env)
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
	verif_file_2_b(strct->file_2, strct);
	if (strct->file_2 != NULL)
	{
		if (last_pipe(strct, env) == 1)
			return (close(strct->fd[strct->i - 1][0]), close(strct->fd_2), 1);
		close(strct->fd_2);
	}
	close(strct->fd[strct->i - 1][0]);
	return (ft_wait(strct));
}
