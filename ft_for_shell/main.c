/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 12:19:25 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/19 10:20:17 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_for_shell.h"

int	main(int argc, char **argv, char **envp)
{
	t_hub	*hub;

	if (argc <= 0 || envp == NULL || argv == NULL)
		return (0);
	hub = creat_hub();
	ft_pwd();
	ft_exit(hub, 0);
	return (0);
}
