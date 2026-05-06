/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_move.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 18:35:18 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/02 10:16:17 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	animation(t_game *list)
{
	if (list->map[list->y_player][list->x_player] == 'E')
		return (0);
	list->exit_frame++;
	if (list->exit_frame >= 1100)
	{
		list->exit_frame = 0;
		mlx_put_image_to_window(list->mlx, list->window,
			list->img_exit[list->num_exit], list->x_exit, list->y_exit);
		list->num_exit++;
		if (list->num_exit == 23)
			list->num_exit = 0;
	}
	return (0);
}

static void	move_sprit(t_game *list, int x, int y, char move)
{
	if (move == 'W')
		mlx_put_image_to_window(list->mlx, list->window,
			list->img_pl_front, x * 64, y * 64);
	if (move == 'D')
		mlx_put_image_to_window(list->mlx, list->window,
			list->img_pl_right, x * 64, y * 64);
	if (move == 'S')
		mlx_put_image_to_window(list->mlx, list->window,
			list->img_pl_back, x * 64, y * 64);
	if (move == 'A')
		mlx_put_image_to_window(list->mlx, list->window,
			list->img_pl_left, x * 64, y * 64);
}

static void	move_player_2(t_game *list, int new_x, int new_y, char move)
{
	if (list->map[list->y_player][list->x_player] != 'E')
		mlx_put_image_to_window(list->mlx, list->window, list->img_floor,
			list->x_player * 64, list->y_player * 64);
	move_sprit(list, new_x, new_y, move);
	list->x_player = new_x;
	list->y_player = new_y;
	list->move++;
	ft_printf("Moves = %d\n", list->move);
}

void	move_player(t_game *list, int x, int y, char move)
{
	int		new_x;
	int		new_y;
	char	new_tile;

	new_x = list->x_player + x;
	new_y = list->y_player + y;
	new_tile = list->map[new_y][new_x];
	if (new_tile == '1')
		return (move_sprit(list, list->x_player, list->y_player, move));
	if (new_tile == 'C')
	{
		list->collected++;
		list->map[new_y][new_x] = '0';
	}
	if (new_tile == 'E' && list->collected == list->total_c)
	{
		ft_printf("You win the game in %d moves!!!\n", list->move);
		close_game(list);
	}
	if (new_tile == 'D')
	{
		ft_printf("You lose the game in %d moves!!!\n", list->move);
		close_game(list);
	}
	move_player_2(list, new_x, new_y, move);
}

int	handle_keypress(int keycode, t_game *list)
{
	if (keycode == XK_Escape)
		close_game(list);
	else if (keycode == XK_w || keycode == XK_Up)
		move_player(list, 0, -1, 'W');
	else if (keycode == XK_a || keycode == XK_Left)
		move_player(list, -1, 0, 'A');
	else if (keycode == XK_s || keycode == XK_Down)
		move_player(list, 0, 1, 'S');
	else if (keycode == XK_d || keycode == XK_Right)
		move_player(list, 1, 0, 'D');
	return (0);
}
