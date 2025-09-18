/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 12:19:25 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/18 18:42:19 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_for_shell.h"

int	main(int argc, char **argv, char **envp)
{
	t_hub	*hub;

	if (argc <= 0 || envp == NULL || argv == NULL)
		return (0);
	hub = creat_hub();
	ft_creat_env(hub, hub->info, envp);
	ft_printf(1, ft_getenv(hub->info, "HOME"));
	ft_exit(hub, 0);
}
