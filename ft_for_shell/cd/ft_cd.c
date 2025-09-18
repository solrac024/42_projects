/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cd.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 12:29:15 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/18 17:51:49 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_for_shell.h"

static int	cd_home(t_hub *hub, t_info *info, char **all_path)
{
	char	*home;

	home = ft_getenv(info, "HOME");
	if (!home && info->env != NULL)
	{
		free(*all_path);
		return (ft_error("ft_getenv", strerror(errno)), ft_exit(hub, 1), 1);
	}
	if (chdir(home) == -1)
		return (free(*all_path), ft_error("chdir", strerror(errno)), 1);
	return (0);
}

static int	update_pwd(t_hub *hub, t_info *info)
{
	char	*path;
	char	*all_path;

	path = getcwd(NULL, 0);
	if (!path)
		return (ft_error("getcwd", strerror(errno)), 1);
	all_path = ft_strjoin("PWD=", path);
	if (!all_path)
	{
		free(path);
		return (ft_error("strjoin", strerror(errno)), ft_exit(hub, 1), 1);
	}
	ft_update_env(hub, info, all_path);
	free(path);
	free(all_path);
	return (0);
}

int	ft_cd(t_hub *hub, t_cmd *cmd, t_info *info)
{
	char	*path;
	char	*all_path;

	path = getcwd(NULL, 0);
	if (!path)
		return (ft_error("getcwd", strerror(errno)), 1);
	all_path = ft_strjoin("OLDPWD=", path);
	if (!all_path)
	{
		free(path);
		return (ft_error("strjoin", strerror(errno)), ft_exit(hub, 1), 1);
	}
	free(path);
	if (cmd->src == NULL)
		cd_home(hub, info, &all_path);
	else
		if (chdir(cmd->src[0]) == -1)
			return (free(all_path), ft_error("chdir", strerror(errno)), 1);
	ft_update_env(hub, info, all_path);
	free(all_path);
	return (update_pwd(hub, info));
}
