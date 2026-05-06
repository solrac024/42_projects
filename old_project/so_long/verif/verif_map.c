/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verif_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 13:26:24 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/02 00:14:13 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static int	verif_rectangle_2(char **map, t_game **list)
{
	int	x;
	int	y;
	int	ord;

	y = 0;
	while (map[y])
		y++;
	ord = y;
	x = 0;
	while (1)
	{
		y = 0;
		if (!map[y][x])
			break ;
		while (map[y])
			y++;
		if (ord != y)
			return (ft_putstr_fd("Error\nMap is not rectangular\n", 2), 1);
		x++;
	}
	(*list)->height = ord;
	return (0);
}

static int	verif_rectangle(t_game **list)
{
	int		x;
	int		y;
	int		abs;
	char	**map;

	map = (*list)->map;
	y = 0;
	abs = ft_strlen(map[y]);
	while (map[y])
	{
		x = 0;
		while (map[y][x])
			x++;
		if (abs != x)
			return (ft_putstr_fd("Error\nMap is not rectangular\n", 2), 1);
		y++;
	}
	(*list)->width = abs;
	return (verif_rectangle_2(map, list));
}

void	verif_caracter_2(char **map, int *c, int *e, int *p)
{
	int	x;

	x = -1;
	while ((*map)[++x])
	{
		if ((*map)[x] == 'C')
			(*c)++;
		if ((*map)[x] == 'E')
			(*e)++;
		if ((*map)[x] == 'P')
			(*p)++;
	}
}

static int	verif_caracter(t_game **list)
{
	int		c;
	int		e;
	int		p;
	char	**map;

	map = (*list)->map;
	c = 0;
	e = 0;
	p = 0;
	while (*map)
	{
		verif_caracter_2(map, &c, &e, &p);
		map++;
	}
	if (c < 1 || e != 1 || p != 1)
		return (ft_putstr_fd("Error\nInvalid special characters\n", 2), 1);
	(*list)->total_c = c;
	return (0);
}

int	verif_map(t_game **list)
{
	if (verif_caracter(list) != 0)
		return (1);
	if (verif_rectangle(list) != 0)
		return (1);
	if (verif_contour(list) != 0)
		return (ft_putstr_fd("Error\nMap is not close\n", 2), 1);
	if (verif_possibility(list) != 0)
		return (1);
	return (0);
}
