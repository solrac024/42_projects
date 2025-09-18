/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_echo.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 12:01:34 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/18 17:32:01 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_for_shell.h"

int	ft_echo(t_cmd *cmd)
{
	int	i;

	i = 0;
	if (cmd->option != 'n')
	{
		while (cmd->src[i])
		{
			ft_printf(cmd->fd, "%s\n", cmd->src[i]);
			i++;
		}
	}
	else
	{
		while (cmd->src[i])
		{
			ft_printf(cmd->fd, cmd->src[i]);
			i++;
		}
	}
	return (0);
}
