/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 13:47:23 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/02 00:24:42 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static void	init_map_2(t_game **list, int x, int y)
{
	if ((*list)->map[y][x] == '1')
		mlx_put_image_to_window((*list)->mlx, (*list)->window,
			(*list)->img_wall, x * 64, y * 64);
	else if ((*list)->map[y][x] == 'P')
		mlx_put_image_to_window((*list)->mlx, (*list)->window,
			(*list)->img_pl_front, x * 64, y * 64);
	else if ((*list)->map[y][x] == 'E')
		mlx_put_image_to_window((*list)->mlx, (*list)->window,
			(*list)->img_exit[0], x * 64, y * 64);
	else if ((*list)->map[y][x] == 'C')
		mlx_put_image_to_window((*list)->mlx, (*list)->window,
			(*list)->img_collectible, x * 64, y * 64);
	else if ((*list)->map[y][x] == 'D')
		mlx_put_image_to_window((*list)->mlx, (*list)->window,
			(*list)->img_enemy, x * 64, y * 64);
}

static void	init_map(t_game **list)
{
	int	x;
	int	y;

	y = 0;
	while ((*list)->map[y])
	{
		x = 0;
		while ((*list)->map[y][x])
		{
			mlx_put_image_to_window((*list)->mlx, (*list)->window,
				(*list)->img_floor, x * 64, y * 64);
			init_map_2(list, x, y);
			x++;
		}
		y++;
	}
}

int	init_sprit(t_game **list)
{
	(*list)->mlx = mlx_init();
	if (!(*list)->mlx)
		return (ft_putstr_fd("Error\nInitialisation mlx\n", 2), 1);
	(*list)->window = mlx_new_window((*list)->mlx, (*list)->width * 64,
			(*list)->height * 64, "so_long");
	if (!(*list)->window)
		return (ft_putstr_fd("Error\nCreation window\n", 2), 1);
	if (init_img(list) != 0)
		return (1);
	init_map(list);
	return (0);
}
