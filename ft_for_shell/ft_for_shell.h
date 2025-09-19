/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_for_shell.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 12:02:02 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/19 10:04:17 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_FOR_SHELL_H

# define FT_FOR_SHELL_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <sys/wait.h>
# include <string.h>
# include <errno.h>
# include <readline/readline.h>
# include <readline/history.h>
# include <sys/resource.h>
# include <signal.h>
# include <sys/types.h>
# include <sys/stat.h>
# include <dirent.h>
# include <sys/ioctl.h>
# include <termios.h>
# include <termcap.h>
# include "libft/libft.h"

typedef struct command_list
{
	int		fd;
	char	option;
	char	*cmd;
	char	**src;
}				t_cmd;

typedef struct info_minishell
{
	char	**env;
	char	**exp;
}				t_info;

typedef struct hub
{
	t_info	*info;
	t_cmd	*cmd;
}				t_hub;

int		ft_cd(t_hub *hub, t_cmd *cmd, t_info *info);
int		ft_echo(t_cmd *cmd);
int		ft_pwd(void);
void	ft_error(const char *str, const char *error);
void	ft_exit(t_hub *hub, int i);
int		ft_unset(t_hub *hub, t_info *info, t_cmd *cmd);
void	remove_line_env(t_hub *hub, t_info *info, char *str);
int		does_it_exist_env(t_info *info, char *src);

// export

int		ft_export(t_hub *hub, t_info *info, t_cmd *cmd);
void	ft_creat_export(t_hub *hub, t_info *info, char **envp);
void	ft_sort_export(t_info *info);
void	ft_add_export(t_hub *hub, t_info *info, char *new);
void	ft_update_export(t_hub *hub, t_info *info, char *new);

// env

int		ft_env(t_info *info);
void	ft_creat_env(t_hub *hub, t_info *info, char **envp);
void	ft_update_env(t_hub *hub, t_info *info, char *new);
void	ft_add_env(t_hub *hub, t_info *info, char *new);

// utils

int		does_it_exist(t_info *info, char *src);
int		ft_strcmp_equal(char *s1, char *s2);
char	*ft_getenv(t_info *info, char *str);

// struct

t_hub	*creat_hub(void);

// free

void	free_info(t_info *info);
void	free_cmd(t_cmd *cmd);

#endif