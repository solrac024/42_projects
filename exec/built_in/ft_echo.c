/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_echo.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 12:01:34 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/26 19:49:22 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minishell.h"

int	ft_echo(t_cmd *cmd)
{
	int	i;

	i = 0;
	if (ft_strcmp(cmd->args[1], "n") != 0)
	{
		while (cmd->args[i])
		{
			ft_printf(cmd->fd_out, "%s\n", cmd->args[i]);
			i++;
		}
	}
	else
	{
		while (cmd->args[i])
		{
			ft_printf(cmd->fd_out, cmd->args[i]);
			i++;
		}
	}
	return (0);
}
