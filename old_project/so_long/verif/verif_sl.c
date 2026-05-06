/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verif_sl.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 11:14:31 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/02 10:19:41 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static void	localization(t_game **list, char c, int x, int y)
{
	if (c == 'P')
	{
		(*list)->y_player = y;
		(*list)->x_player = x;
	}
	if (c == 'E')
	{
		(*list)->y_exit = y * 64;
		(*list)->x_exit = x * 64;
	}
}

static int	verif_caractere(t_game **list)
{
	int		x;
	int		y;
	char	**map;

	map = (*list)->map;
	y = 0;
	while (map[y])
	{
		x = 0;
		while (map[y][x])
		{
			if (map[y][x] != '0' && map[y][x] != '1' && map[y][x] != 'C'
				&& map[y][x] != 'E' && map[y][x] != 'P' && map[y][x] != 'D')
				return (ft_putstr_fd("Error\nUnauthorized character\n", 2), 1);
			localization(list, map[y][x], x, y);
			x++;
		}
		y++;
	}
	return (0);
}

static int	copy_map(t_game **list)
{
	char	*line;

	while (1)
	{
		line = get_next_line((*list)->fd_file);
		if (!line)
			break ;
		(*list)->line_map = ft_strcat(&((*list)->line_map), line);
		if (!((*list)->line_map))
		{
			close((*list)->fd_file);
			return (free(line), ft_putstr_fd("Error\nMalloc : strcat\n", 2), 1);
		}
		free(line);
	}
	close((*list)->fd_file);
	if (!(*list)->line_map)
		return (ft_putstr_fd("Error\nEmpty file\n", 2), 1);
	(*list)->map = ft_split((*list)->line_map, '\n');
	if (!(*list)->map)
		return (ft_putstr_fd("Error\nMalloc : split\n", 2), 1);
	return (0);
}

static int	verif_file(char *file, t_game **list)
{
	int		i;
	char	*extension;

	extension = ".ber";
	i = 0;
	while (file[i])
	{
		if (file[i] == '.')
			if (ft_strcmp(&file[i], extension) == 0)
				break ;
		i++;
	}
	if (file[i] == 0)
		return (ft_putstr_fd("Error\nIncorrect extension\n", 2), 1);
	(*list)->fd_file = open(file, O_RDONLY);
	if ((*list)->fd_file < 0)
		return (ft_putstr_fd("Error\nOpen file\n", 2), 1);
	return (0);
}

int	verif_sl(char *file, t_game **list)
{
	if (verif_file(file, list) != 0)
		return (1);
	if (copy_map(list) != 0)
		return (1);
	if (verif_caractere(list) != 0)
		return (1);
	if (verif_map(list) != 0)
		return (1);
	return (0);
}
