/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 10:36:08 by cade-jes          #+#    #+#             */
/*   Updated: 2025/08/11 18:50:50 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

# include <stdlib.h>
# include <string.h>
# include <errno.h>
# include <unistd.h>
# include <fcntl.h>
# include <stdio.h>
# include <stdarg.h>
# include <sys/wait.h>
# include "libft/libft.h"

typedef struct w_list
{
	int		i;
	int		fd_1;
	int		fd_2;
	int		**fd;
	char	*file_1;
	char	*file_2;
	char	**path;
	char	**cmd;
	char	*cmd_path;
	pid_t	*lst_pid;
	int		error;
	int		path_error;
}				t_pp;

// utils

void	free_2(char ***paths);
void	free_list(t_pp **list, int nb);
t_pp	*creat_list(int nb);
void	pf_error(const char *str, const char *error);
void	error_ft_malloc(t_pp *strct);
int		find_command(char *cmd, t_pp *strct);
void	pipe_error(t_pp *strct, int i);
int		condition_path(char *cmd, t_pp *strct);
char	*ft_strcat_pp(char *path, char *cmd);
int		creat_pipe(t_pp *strct, int nb);

// verif

int		verif_pp(int argc, char **argv, char **env, t_pp *strct);
void	verif_file_2(char *file, t_pp *strct);
void	ft_strchr_path(char **env, char *c, t_pp *strct);
void	ft_malloc(char *str, t_pp *strct);

// core

int		pipex(t_pp *strct, char **env);
int		first_pipe(t_pp *strct, char **env);
int		last_pipe(t_pp *strct, char **env);
int		ft_wait(t_pp *strct);

// bonus

int		verif_pp_b(int argc, char **argv, char **env, t_pp *strct);
void	verif_file_2_b(char *file, t_pp *strct);
int		pipex_b(int argc, t_pp *strct, char **env);
int		pipex_bonus(int argc, t_pp *strct, char **env);
int		pipex_hd(t_pp *strct, char **env);

#endif