/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_verif.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 14:02:18 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/23 12:54:14 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../minishell.h"

static void	ft_malloc(char *str, t_pp *strct)
{
	int		i;
	char	*path;

	i = 0;
	while (str[i] != '\0')
		i++;
	path = malloc(i + 1);
	if (!path)
		return (error_ft_malloc(strct));
	i = 0;
	while (str[i] != '\0')
	{
		path[i] = str[i];
		i++;
	}
	path[i] = '\0';
	if (i != 0)
		strct->path = ft_split(path, ':');
	if (!strct->path)
		error_ft_malloc(strct);
	free(path);
}

static void	ft_strchr_path(char **env, char *c, t_pp *strct)
{
	int	x;
	int	y;
	int	i;

	x = 0;
	while (env[x])
	{
		y = 0;
		i = 0;
		while (env[x][y])
		{
			if (env[x][y] == c[i])
			{
				while (env[x][y + i] == c[i] && c[i])
					i++;
				if (c[i] == '\0')
					return (ft_malloc(&env[x][y + i], strct));
			}
			else
				break ;
			y++;
		}
		x++;
	}
}

void	verif_file_2(char *file, t_pp *strct)
{
	if (ft_strcmp(strct->file_1, "here_doc") == 0)
		strct->fd_2 = open(file, O_WRONLY | O_CREAT | O_APPEND, 0644);
	else if (access(file, F_OK) == -1)
		strct->fd_2 = open(file, O_CREAT | O_WRONLY, 0644);
	else if (access(file, W_OK) == -1)
	{
		pf_error(file, strerror(errno));
		free(strct->file_2);
		strct->file_2 = NULL;
		strct->error = 1;
		return ;
	}
	else
		strct->fd_2 = open(file, O_WRONLY | O_TRUNC);
	if (strct->fd_2 < 0)
	{
		pf_error(file, strerror(errno));
		free(strct->file_2);
		strct->file_2 = NULL;
		strct->error = 1;
		return ;
	}
}

static int	verif_file_1(char *file, t_pp *strct)
{
	if (ft_strcmp(file, "here_doc") == 0)
	{
	}
	else if (access(file, F_OK) == -1)
		return (strct->file_1 = NULL, pf_error(file, strerror(errno)), 0);
	else if (access(file, R_OK) == -1)
		return (strct->file_1 = NULL, pf_error(file, strerror(errno)), 0);
	else
		strct->fd_1 = open(file, O_RDONLY);
	if (strct->fd_1 < 0)
		return (strct->file_1 = NULL, pf_error(file, strerror(errno)), 0);
	strct->file_1 = malloc(ft_strlen(file) + 1);
	if (!strct->file_1)
		return (pf_error("malloc file_1", NULL), 1);
	ft_strcpy(strct->file_1, file);
	return (0);
}

int	verif_pp(int argc, char **argv, char **env, t_pp *strct)
{
	if (verif_file_1(argv[0], strct) == 1)
		return (1);
	strct->file_2 = malloc(ft_strlen(argv[argc - 2]) + 1);
	if (!strct->file_2)
		return (pf_error("malloc file_2", NULL), 1);
	ft_strcpy(strct->file_2, argv[argc - 2]);
	if (env != NULL)
		ft_strchr_path(env, "PATH=", strct);
	if (!strct->path && strct->path_error == 1)
		return (1);
	return (0);
}
