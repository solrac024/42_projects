/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 15:25:59 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/18 18:48:39 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_for_shell.h"

static void	creat_info(t_hub *hub)
{
	t_info	*info;

	info = malloc(sizeof(t_info));
	if (!info)
		return (ft_error("info", strerror(errno)), ft_exit(hub, 1));
	info->env = NULL;
	info->exp = NULL;
	hub->info = info;
}

static void	creat_cmd(t_hub *hub)
{
	t_cmd	*cmd;

	cmd = malloc(sizeof(t_cmd));
	if (!cmd)
		return (ft_error("cmd", strerror(errno)), ft_exit(hub, 1));
	cmd->fd = 0;
	cmd->option = 0;
	cmd->cmd = NULL;
	cmd->src = NULL;
	hub->cmd = cmd;
}

t_hub	*creat_hub(void)
{
	t_hub	*hub;

	hub = malloc(sizeof(t_hub));
	if (!hub)
		return (ft_error("hub", strerror(errno)), ft_exit(hub, 1), NULL);
	hub->cmd = NULL;
	hub->info = NULL;
	creat_info(hub);
	creat_cmd(hub);
	return (hub);
}
