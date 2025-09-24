/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 13:22:15 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/23 12:54:40 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../minishell.h"

void	error_ft_malloc(t_pp *strct)
{
	pf_error("malloc path", NULL);
	strct->path_error = 1;
}

void	pf_error(const char *str, const char *error)
{
	if (error)
		ft_printf(2, "pipex: %s: %s\n", str, error);
	else
		ft_printf(2, "pipex: error: %s\n", str);
}

char	*ft_strcat_pp(char *path, char *cmd)
{
	int		i;
	int		j;
	char	*cmd_path;

	cmd_path = malloc(ft_strlen(path) + ft_strlen(cmd) + 2);
	if (!cmd_path)
		return (pf_error("malloc strcat", NULL), NULL);
	i = -1;
	while (path[++i])
		cmd_path[i] = path[i];
	cmd_path[i] = '/';
	i++;
	j = 0;
	while (cmd[j] && cmd[j] == ' ')
		j++;
	while (cmd[j] && cmd[j] != ' ')
	{
		cmd_path[i] = cmd[j];
		j++;
		i++;
	}
	cmd_path[i] = 0;
	return (cmd_path);
}

int	condition_path(char *cmd, t_pp *strct)
{
	if (strct->cmd_path != NULL)
		free(strct->cmd_path);
	strct->cmd_path = NULL;
	if (access(cmd, F_OK) != 0)
	{
		strct->error = 127;
		return (pf_error(cmd, "command not found"), 127);
	}
	if (access(cmd, X_OK) != 0)
	{
		strct->error = 126;
		return (pf_error(cmd, "permission denied"), 126);
	}
	strct->cmd_path = ft_strdup(cmd);
	if (!strct->cmd_path)
		return (strct->error = 1, pf_error("malloc strdup", NULL), 1);
	return (0);
}

int	find_command(char *cmd, t_pp *strct)
{
	int		i;
	char	**paths_f;

	if (ft_strchr(cmd, '/'))
		return (condition_path(cmd, strct));
	if (cmd[0] == '\0')
		return (strct->error = 127, pf_error("command not found", NULL), 127);
	paths_f = strct->path;
	if (strct->cmd_path != NULL)
		free(strct->cmd_path);
	strct->cmd_path = NULL;
	i = 0;
	while (paths_f[i])
	{
		strct->cmd_path = ft_strcat_pp(paths_f[i], cmd);
		if (!strct->cmd_path)
			return (strct->error = 1, pf_error("malloc strcat", NULL), 1);
		if (access(strct->cmd_path, X_OK) == 0)
			return (0);
		free(strct->cmd_path);
		strct->cmd_path = NULL;
		i++;
	}
	strct->error = 127;
	return (pf_error(cmd, "command not found"), 127);
}
