/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_exit.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 15:31:51 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/23 12:45:55 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minishell.h"

void	ft_exit(t_hub *hub, int i)
{
	if (hub == NULL)
		exit(i);
	free_info(hub->info);
	free_cmd(hub->cmd);
	free(hub);
	exit (i);
}
