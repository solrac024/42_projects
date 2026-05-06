/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 10:40:06 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/02 00:35:20 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <unistd.h>
# include <stddef.h>
# include <sys/stat.h>
# include "./libft/libft.h"
# include <fcntl.h>
# include <X11/X.h>
# include <X11/keysym.h>
# include "minilibx-linux/mlx.h"

typedef struct g_list
{
	int		fd_file;
	char	*line_map;
	char	**map_test;
	int		width;
	int		height;
	char	**map;
	int		y_player;
	int		x_player;
	int		y_exit;
	int		x_exit;
	int		exit_frame;
	int		num_exit;
	int		move;
	int		collected;
	int		total_c;
	void	*img_wall;
	void	*img_floor;
	void	*img_enemy;
	void	*img_collectible;
	void	*img_exit[23];
	void	*img_pl_front;
	void	*img_pl_right;
	void	*img_pl_back;
	void	*img_pl_left;
	void	*mlx;
	void	*window;
	int		x;
	int		y;
}				t_game;

int		verif_sl(char *file, t_game **list);
int		verif_map(t_game **list);
int		verif_contour(t_game **list);
int		verif_possibility(t_game **list);
int		init_sprit(t_game **list);
int		handle_keypress(int keycode, t_game *list);
int		close_game(t_game *list);
void	move_player(t_game *list, int x, int y, char move);
int		animation(t_game *list);
t_game	*creat_list(void);
int		close_game(t_game *list);
int		init_img(t_game **list);
void	free_list(t_game **list);

#endif