/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 10:38:49 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/23 12:57:00 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../minishell.h"

int	main(int argc, char **argv, char **env)
{
	int		value;
	t_hub	*hub;

	if (argc < 5)
		return (pf_error("missing arguments", NULL), 2);
	hub = creat_hub();
	if (!hub)
		return (1);
	hub->cmd = &argv[2];
	if (verif_pp(argc, &argv[1], env, strct) == 1)
		return (free_list(&strct, argc - 4), 1);
	value = pipex(argc - 2, strct, env);
	if (strct->error != 0)
		value = strct->error;
	return (free_list(&strct, argc - 4), value);
}
