/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_export.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 15:15:46 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/23 12:49:31 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../minishell.h"

static int	its_empty(char *str)
{
	int	i;

	i = 0;
	while (str[i] && str[i] != '=')
		i++;
	if (str[i] == '=' && str[i + 1] != '\0')
		return (0);
	return (1);
}

static void	print_export(t_info *info)
{
	int	i;

	i = 0;
	while (info->exp[i])
	{
		ft_printf(1, "%s\n", info->exp[i]);
		i++;
	}
}

static void	ft_export_2(t_hub *hub, t_info *info, t_cmd *cmd, int i)
{
	ft_update_export(hub, info, cmd->args[i]);
	if (its_empty(cmd->args[i]) == 0)
	{
		if (does_it_exist_env(info, cmd->args[i]) != 0)
			ft_add_env(hub, info, cmd->args[i]);
		else
			ft_update_env(hub, info, cmd->args[i]);
	}
	else
		remove_line_env(hub, info, cmd->args[i]);
}

int	ft_export(t_hub *hub, t_info *info, t_cmd *cmd)
{
	int	i;

	if (!cmd || !cmd->args)
		return (print_export(info), 0);
	i = 0;
	while (cmd->args[i])
	{
		if (does_it_exist(info, cmd->args[i]) != 0)
		{
			ft_add_export(hub, info, cmd->args[i]);
			if (its_empty(cmd->args[i]) == 0)
				ft_add_env(hub, info, cmd->args[i]);
		}
		else
			ft_export_2(hub, info, cmd, i);
		i++;
	}
	return (0);
}
