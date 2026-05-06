/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verif_map_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 17:35:33 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/30 14:35:31 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static int	verif_contour_2(char **map, int y, int x)
{
	x--;
	while (x > 0)
	{
		if (map[y][x] != '1')
			return (1);
		x--;
	}
	if (map[y][x] != '1' && map[y][x] != '0')
		return (1);
	y--;
	while (y > 0)
	{
		if (map[y][x] != '1')
			return (1);
		y--;
	}
	if (map[y][x] != '1' && map[y][x] != '0')
		return (1);
	return (0);
}

int	verif_contour(t_game **list)
{
	int		x;
	int		y;
	char	**map;

	map = (*list)->map;
	y = 0;
	x = 1;
	while (map[y][x + 1])
	{
		if (map[y][x] != '1')
			return (1);
		x++;
	}
	if (map[y][x] != '1' && map[y][x] != '0')
		return (1);
	y++;
	while (map[y + 1])
	{
		if (map[y][x] != '1')
			return (1);
		y++;
	}
	if (map[y][x] != '1' && map[y][x] != '0')
		return (1);
	return (verif_contour_2(map, y, x));
}
