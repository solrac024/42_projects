/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verif_possibility.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 17:37:32 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/02 00:32:33 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static int	verif_algo(t_game **list)
{
	int		x;
	int		y;
	char	**map;
	char	**map_test;

	map = (*list)->map;
	map_test = (*list)->map_test;
	y = 0;
	while (map[y])
	{
		x = 0;
		while (map[y][x])
		{
			if (map[y][x] != '1' && map[y][x] != '0')
				if (map_test[y][x] == 'A')
					return (ft_putstr_fd("Error\nMap not possible\n", 2), 1);
			x++;
		}
		y++;
	}
	return (0);
}

static void	algo(t_game **list, int y, int x)
{
	if ((*list)->map_test[y][x] == 'Z')
		return ;
	else
		(*list)->map_test[y][x] = 'Z';
	algo(list, y + 1, x);
	algo(list, y, x + 1);
	algo(list, y - 1, x);
	algo(list, y, x - 1);
}

static int	copy_map_test(t_game **list)
{
	int		y;
	int		x;
	char	**map;

	(*list)->map_test = ft_split((*list)->line_map, '\n');
	if (!((*list)->map_test))
		return (ft_putstr_fd("Error\nMalloc : split copy\n", 2), 1);
	map = (*list)->map;
	y = 0;
	while (map[y])
	{
		x = 0;
		while (map[y][x])
		{
			if (map[y][x] != '1' && map[y][x] != 'D')
				(*list)->map_test[y][x] = 'A';
			else
				(*list)->map_test[y][x] = 'Z';
			x++;
		}
		y++;
	}
	return (0);
}

int	verif_possibility(t_game **list)
{
	if (copy_map_test(list) != 0)
		return (1);
	algo(list, (*list)->y_player, (*list)->x_player);
	if (verif_algo(list) != 0)
		return (1);
	return (0);
}
