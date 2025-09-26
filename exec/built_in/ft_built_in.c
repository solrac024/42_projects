/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_built_in.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 19:59:58 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/26 20:07:53 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minishell.h"

int	ft_built_in(t_hub *hub, t_info *info, t_cmd *cmd)
{
	if (ft_strcmp(cmd->args[0], "echo") == 0)
		return (ft_echo(cmd));
	if (ft_strcmp(cmd->args[0], "cd") == 0)
		return (ft_cd(hub, cmd, info));
	if (ft_strcmp(cmd->args[0], "pwd") == 0)
		return (ft_pwd());
	if (ft_strcmp(cmd->args[0], "export") == 0)
		return (ft_export(hub, info, cmd));
	if (ft_strcmp(cmd->args[0], "unset") == 0)
		return (ft_unset(hub, info, cmd));
	if (ft_strcmp(cmd->args[0], "env") == 0)
		return (ft_env(info));
	if (ft_strcmp(cmd->args[0], "exit") == 0)
		return (ft_exit(hub, 1), 0);
	return (1);
}
