/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 15:53:00 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/19 10:22:11 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_for_shell.h"

void	free_info(t_info *info)
{
	if (info == NULL)
		return ;
	if (info->exp != NULL)
		free_2(&info->exp);
	if (info->env != NULL)
		free_2(&info->env);
	free(info);
}

void	free_cmd(t_cmd *cmd)
{
	if (cmd == NULL)
		return ;
	if (cmd->cmd != NULL)
		free(cmd->cmd);
	if (cmd->src != NULL)
		free_2(&cmd->src);
	free(cmd);
}
