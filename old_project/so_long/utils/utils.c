/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 00:08:36 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/02 09:38:57 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

void	free_list(t_game **list)
{
	if ((*list)->line_map != NULL)
		free((*list)->line_map);
	if ((*list)->map != NULL)
		free_split(&(*list)->map);
	if ((*list)->map_test != NULL)
		free_split(&(*list)->map_test);
	free(*list);
	*list = NULL;
}

static void	close_game_exit(t_game *list)
{
	int	i;

	i = 0;
	while (i < 23)
	{
		if (list->img_exit[i] != NULL)
			mlx_destroy_image(list->mlx, list->img_exit[i]);
		i++;
	}
}

int	close_game(t_game *list)
{
	if (list->img_collectible != NULL)
		mlx_destroy_image(list->mlx, list->img_collectible);
	if (list->img_enemy != NULL)
		mlx_destroy_image(list->mlx, list->img_enemy);
	if (list->img_floor != NULL)
		mlx_destroy_image(list->mlx, list->img_floor);
	if (list->img_pl_back != NULL)
		mlx_destroy_image(list->mlx, list->img_pl_back);
	if (list->img_pl_front != NULL)
		mlx_destroy_image(list->mlx, list->img_pl_front);
	if (list->img_pl_left != NULL)
		mlx_destroy_image(list->mlx, list->img_pl_left);
	if (list->img_pl_right != NULL)
		mlx_destroy_image(list->mlx, list->img_pl_right);
	if (list->img_wall != NULL)
		mlx_destroy_image(list->mlx, list->img_wall);
	close_game_exit(list);
	if (list->window != NULL)
		mlx_destroy_window(list->mlx, list->window);
	if (list->mlx != NULL)
		mlx_destroy_display(list->mlx);
	free(list->mlx);
	free_list(&list);
	exit(0);
	return (0);
}

static int	creat_list_exit(t_game *list)
{
	int	i;

	i = 0;
	while (i < 23)
	{
		list->img_exit[i] = NULL;
		i++;
	}
	list->exit_frame = 0;
	list->num_exit = 0;
	return (0);
}

t_game	*creat_list(void)
{
	t_game	*list;

	list = malloc(sizeof(t_game));
	if (!list)
		return (ft_putstr_fd("Error\nMalloc : creat list\n", 2), NULL);
	list->line_map = NULL;
	list->map = NULL;
	list->map_test = NULL;
	list->move = 0;
	list->collected = 0;
	list->img_collectible = NULL;
	list->img_enemy = NULL;
	list->img_floor = NULL;
	list->img_pl_back = NULL;
	list->img_pl_front = NULL;
	list->img_pl_left = NULL;
	list->img_pl_right = NULL;
	list->img_wall = NULL;
	list->mlx = NULL;
	list->window = NULL;
	list->x = 0;
	list->y = 0;
	if (creat_list_exit(list) != 0)
		return (free(list), NULL);
	return (list);
}
