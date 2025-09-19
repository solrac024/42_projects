/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 10:38:49 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/19 10:34:20 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"
/* 
int	main(int argc, char **argv, char **env)
{
	int		value;
	t_pp	*strct;

	if (argc != 5)
		return (pf_error("arguments", NULL), 2);
	strct = creat_list(argc);
	if (!strct)
		return (1);
	strct->cmd = &argv[2];
	if (verif_pp(argc, &argv[1], env, strct) == 1)
		return (free_list(&strct, argc - 4), 1);
	value = pipex(strct, env);
	if (strct->error != 0)
		value = strct->error;
	return (free_list(&strct, argc - 4), value);
}
 */
int	main(int argc, char **argv, char **env)
{
	int		value;
	t_pp	*strct;

	if (argc < 5)
		return (pf_error("missing arguments", NULL), 2);
	strct = creat_list(argc);
	if (!strct)
		return (1);
	strct->cmd = &argv[2];
	if (verif_pp(argc, &argv[1], env, strct) == 1)
		return (free_list(&strct, argc - 4), 1);
	value = pipex(argc - 2, strct, env);
	if (strct->error != 0)
		value = strct->error;
	return (free_list(&strct, argc - 4), value);
}
