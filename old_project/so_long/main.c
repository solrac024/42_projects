/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 10:51:08 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/02 00:09:50 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	main(int argc, char **argv)
{
	t_game	*list;

	if (argc != 2)
		return (ft_putstr_fd("Error\nInvalid arguments\n", 2), 1);
	list = creat_list();
	if (!list)
		return (1);
	if (verif_sl(argv[1], &list) != 0)
		return (free_list(&list), 1);
	if (init_sprit(&list) != 0)
		return (close_game(list), 1);
	mlx_hook(list->window, 17, 0, close_game, list);
	mlx_key_hook(list->window, handle_keypress, list);
	mlx_loop_hook(list->mlx, animation, list);
	mlx_loop(list->mlx);
	return (0);
}
