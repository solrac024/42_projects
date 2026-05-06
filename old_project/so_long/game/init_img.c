/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_img.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 00:16:33 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/02 09:46:45 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

static char	*creation_path(char *c, char *str)
{
	int		i;
	int		j;
	char	*dst;

	dst = malloc(ft_strlen(str) + 3);
	if (!dst)
		return (ft_putstr_fd("Error\nMalloc path exit\n", 2), NULL);
	i = 0;
	j = 0;
	while (str[i])
	{
		if (str[i] == '.')
		{
			while (c[j])
			{
				dst[i + j] = c[j];
				j++;
			}
		}
		dst[i + j] = str[i];
		i++;
	}
	dst[i + j] = 0;
	return (dst);
}

static int	init_img_3(t_game **list)
{
	int		i;
	char	*num;
	char	*dst;

	i = -1;
	num = NULL;
	dst = NULL;
	while (++i < 23)
	{
		num = ft_itoa(i + 1);
		if (!num)
			return (ft_putstr_fd("Error\nMalloc itoa\n", 2), 1);
		dst = creation_path(num, "image_sl/exit/exit_.xpm");
		if (!dst)
			return (free(num), ft_putstr_fd("Error\nMalloc path\n", 2), 1);
		(*list)->img_exit[i] = mlx_xpm_file_to_image((*list)->mlx,
				dst, &(*list)->x, &(*list)->y);
		if (!(*list)->img_exit[i])
			return (free(num), free(dst), ft_putstr_fd("Error\nImage\n", 2), 1);
		free(num);
		free(dst);
		num = NULL;
		dst = NULL;
	}
	return (0);
}

static int	init_img_2(t_game **list)
{
	(*list)->img_pl_left = mlx_xpm_file_to_image((*list)->mlx,
			"image_sl/player_left.xpm", &(*list)->x, &(*list)->y);
	if (!(*list)->img_pl_left)
		return (ft_putstr_fd("Error\nImage player left\n", 2), 1);
	(*list)->img_pl_right = mlx_xpm_file_to_image((*list)->mlx,
			"image_sl/player_right.xpm", &(*list)->x, &(*list)->y);
	if (!(*list)->img_pl_right)
		return (ft_putstr_fd("Error\nImage player right\n", 2), 1);
	return (init_img_3(list));
}

int	init_img(t_game **list)
{
	(*list)->img_collectible = mlx_xpm_file_to_image((*list)->mlx,
			"image_sl/collectible.xpm", &(*list)->x, &(*list)->y);
	if (!(*list)->img_collectible)
		return (ft_putstr_fd("Error\nImage collectible\n", 2), 1);
	(*list)->img_enemy = mlx_xpm_file_to_image((*list)->mlx,
			"image_sl/enemy.xpm", &(*list)->x, &(*list)->y);
	if (!(*list)->img_enemy)
		return (ft_putstr_fd("Error\nImage enemy\n", 2), 1);
	(*list)->img_floor = mlx_xpm_file_to_image((*list)->mlx,
			"image_sl/floor.xpm", &(*list)->x, &(*list)->y);
	if (!(*list)->img_floor)
		return (ft_putstr_fd("Error\nImage floor\n", 2), 1);
	(*list)->img_wall = mlx_xpm_file_to_image((*list)->mlx,
			"image_sl/wall.xpm", &(*list)->x, &(*list)->y);
	if (!(*list)->img_wall)
		return (ft_putstr_fd("Error\nImage wall\n", 2), 1);
	(*list)->img_pl_back = mlx_xpm_file_to_image((*list)->mlx,
			"image_sl/player_back.xpm", &(*list)->x, &(*list)->y);
	if (!(*list)->img_pl_back)
		return (ft_putstr_fd("Error\nImage player back\n", 2), 1);
	(*list)->img_pl_front = mlx_xpm_file_to_image((*list)->mlx,
			"image_sl/player_front.xpm", &(*list)->x, &(*list)->y);
	if (!(*list)->img_pl_front)
		return (ft_putstr_fd("Error\nImage player front\n", 2), 1);
	return (init_img_2(list));
}
