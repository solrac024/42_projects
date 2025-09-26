/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:18:10 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/26 20:07:23 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINISHELL_H

# define MINISHELL_H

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
# include <stdbool.h>

# define SUCCESS 0
# define FAILURE 1
# define DEFAULT 0

typedef struct info_minishell
{
	char	**env;	// environnement du minishell
	char	**exp;	// l'export du minishell
}				t_info;

//POUR READLINE

typedef struct s_minishell
{
    char	*input;
    char	*prompt;
    int		exit_status;
    int		running;
}	t_minishell;

// POUR LES COMMANDES

typedef struct s_files_out
{
	int					type; // 0 si > et 1 si >>
	char				*file;	// nom des outfile
	struct s_files_out	*next;
}				t_out;

typedef struct s_command
{
	int					std_in;		// 0 = heredoc et 1 = file
	char				**args;		// tout ce qui n'est pas une commande ou un fichier
	int					fd_in;		// le fd du dernier fichier d'entrer
	int					fd_out;		// le fd du dernier fichier de sortie
	char				**file_in;	// liste des nom des fichiers d'entrer
	t_out				*file_out;	// liste des nom des fichiers de sortie plus comment l'ouvrir
	char				**heredoc;	// limiteur
	int					i_hd;		
	struct s_command	*next;
}				t_cmd;

// POUR LES ENFANTS

typedef struct s_pipeline
{
	char	**paths;
	char	*path_name;
	pid_t	*lst_pid;
	int		error;
	int		**fd;
	int		i_fd;
	int		i_pd;
}				t_ppl;

//GARBAGE COLLECTOR

typedef struct s_gc
{
    void		*ptr;
    struct s_gc	*next;
}				t_gc;

typedef struct hub
{
	t_info	*info;
	t_cmd	*cmd;
	t_ppl	*ppl;
	t_gc	*gc;
}				t_hub;

// ENUMERATIONS

enum					e_token_types
{
	SPACES = 1,
	WORD,
	VAR,
	PIPE,
	INPUT,
	TRUNC,
	HEREDOC,
	APPEND,
	END
};

// EXEC

int		files(t_cmd *cmd);
int		pipeline(t_hub *hub, t_cmd *cmd);
int		find_command(t_hub *hub, t_ppl *ppl, char **args);
int		heredoc(t_cmd *cmd, t_ppl *ppl);
// utils
int		verif_built_in(char *arg);
void	exec_end(t_cmd *cmd, t_ppl *ppl);
void	exec_error(t_cmd *cmd, t_ppl *ppl, char *error);
void	pipe_error(t_ppl *ppl);
void	close_files(t_cmd *cmd);

// BUILT-IN

int		ft_cd(t_hub *hub, t_cmd *cmd, t_info *info);
int		ft_echo(t_cmd *cmd);
int		ft_pwd(void);
void	ft_exit(t_hub *hub, int i);
int		ft_unset(t_hub *hub, t_info *info, t_cmd *cmd);
int		ft_built_in(t_hub *hub, t_info *info, t_cmd *cmd);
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

// UTILS

void	remove_line_env(t_hub *hub, t_info *info, char *str);
int		does_it_exist_env(t_info *info, char *src);
char	*ft_getenv(t_info *info, char *str);
int		does_it_exist(t_info *info, char *src);
int		ft_strcmp_equal(char *s1, char *s2);

// OTHER

void	ft_error(const char *str, const char *error);

// FREE

void	free_info(t_info *info);
void	free_cmd(t_cmd *cmd);

#endif