/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strct.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 10:42:44 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/23 12:54:30 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../minishell.h"

void	free_2(char ***paths)
{
	int	i;

	i = 0;
	while ((*paths)[i])
	{
		free((*paths)[i]);
		(*paths)[i] = NULL;
		i++;
	}
	free(*paths);
	(*paths) = NULL;
}

void	pipe_error(t_pp *strct, int i)
{
	if (strct->i == 0 && i == 1)
	{
		close(strct->fd[strct->i][0]);
		close(strct->fd[strct->i][1]);
	}
	else if (strct->i == 0 && i != 1)
	{
		close(strct->fd[strct->i][1]);
	}
	else if (i == 1)
	{
		close(strct->fd[strct->i - 1][0]);
		close(strct->fd[strct->i][0]);
		close(strct->fd[strct->i][1]);
	}
	else if (i != 1)
	{
		close(strct->fd[strct->i - 1][0]);
		close(strct->fd[strct->i][1]);
	}
}

void	free_list(t_pp **strct, int nb)
{
	if ((*strct)->file_1 != NULL)
		free((*strct)->file_1);
	if ((*strct)->file_2 != NULL)
		free((*strct)->file_2);
	if ((*strct)->cmd_path != NULL)
		free((*strct)->cmd_path);
	if ((*strct)->path != NULL)
		free_2(&(*strct)->path);
	if ((*strct)->fd != NULL)
	{
		while (nb > 0)
		{
			free((*strct)->fd[nb - 1]);
			nb--;
		}
		free((*strct)->fd);
		(*strct)->fd = NULL;
	}
	(*strct)->file_1 = NULL;
	(*strct)->file_2 = NULL;
	if ((*strct)->lst_pid != NULL)
		free((*strct)->lst_pid);
	free(*strct);
	strct = NULL;
}

int	creat_pipe(t_pp *strct, int nb)
{
	int	i;

	strct->fd = malloc(sizeof(int *) * (nb + 1));
	if (!strct->fd)
		return (pf_error("malloc fd", NULL), 1);
	i = 0;
	while (i < nb)
	{
		strct->fd[i] = malloc(sizeof(int) * 2);
		if (!strct->fd[i])
		{
			while (--i >= 0)
				free(strct->fd[i]);
			return (pf_error("malloc fd[2]", NULL), 1);
		}
		i++;
	}
	strct->fd[i] = NULL;
	return (0);
}

t_pp	*creat_list(int nb)
{
	t_pp	*strct;

	strct = malloc(sizeof(t_pp));
	if (!strct)
		return (pf_error("malloc strct", NULL), NULL);
	strct->file_1 = NULL;
	strct->fd_1 = 0;
	strct->file_2 = NULL;
	strct->fd_2 = 0;
	strct->path = NULL;
	strct->path_error = 0;
	strct->error = 0;
	if (creat_pipe(strct, nb - 4) == 1)
		return (free(strct), strct = NULL, NULL);
	strct->cmd_path = NULL;
	strct->lst_pid = malloc(sizeof(pid_t) * nb +1);
	if (!strct->lst_pid)
		return (pf_error("malloc pid", NULL), NULL);
	while (nb > 0)
	{
		strct->lst_pid[nb - 1] = -1;
		nb--;
	}
	strct->i = 0;
	return (strct);
}
