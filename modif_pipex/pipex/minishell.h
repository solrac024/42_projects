/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 16:18:10 by cade-jes          #+#    #+#             */
/*   Updated: 2025/09/24 16:01:59 by cade-jes         ###   ########.fr       */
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

typedef struct hub
{
	t_info	*info;
	t_cmd	*cmd;
	t_ppl	*ppl;
	t_gc	*gc;
}				t_hub;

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

typedef struct s_command
{
	int					i;			// index de la liste chaine
	char				**args;		// tout ce qui n'est pas une commande ou un fichier
	int					fd_in;		// le fd du dernier fichier d'entrer
	int					fd_out;		// le fd du dernier fichier de sortie
	char				**file_in;	// liste des nom des fichiers d'entrer
	t_out				*file_out;	// liste des nom des fichiers de sortie plus comment l'ouvrir
	char				**heredoc;
	int					i_hd;
	struct s_command	*next;
}				t_cmd;

typedef struct s_files_out
{
	int					type; // 0 si > et 1 si >>
	char				*file;	// nom des outfile
	struct s_files_out	*next;
}				t_out;

// POUR LES ENFANTS

typedef struct s_pipeline
{
	char	**path;
	char	**cmd;
	char	*cmd_path;
	pid_t	*lst_pid;
	int		error;
	int		**fd;
	int		i_fd;
}				t_ppl;

//GARBAGE COLLECTOR

typedef struct s_gc_node
{
    void                *ptr;
    struct s_gc_node    *next;
}   t_gc_node;

typedef struct s_gc
{
    t_gc_node   *head;
}   t_gc;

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

// BUILT-IN

int		ft_cd(t_hub *hub, t_cmd *cmd, t_info *info);
int		ft_echo(t_cmd *cmd);
int		ft_pwd(void);
void	ft_exit(t_hub *hub, int i);
int		ft_unset(t_hub *hub, t_info *info, t_cmd *cmd);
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

int		does_it_exist(t_info *info, char *src);
int		ft_strcmp_equal(char *s1, char *s2);
char	*ft_getenv(t_info *info, char *str);
void	remove_line_env(t_hub *hub, t_info *info, char *str);
int		does_it_exist_env(t_info *info, char *src);

//READLINE
void	init_minishell(t_minishell *shell);
void	add_to_history_custom(char *input);
void	clear_current_line(void);
void	cleanup_shell(t_minishell *shell);
char	*read_input(t_minishell *shell);
void	handle_signal_interrupt(t_minishell *shell);
int		main_shell_loop(t_minishell *shell);

// STRUCT

t_hub	*creat_hub(void);

// FREE

void	free_info(t_info *info);
void	free_cmd(t_cmd *cmd);

// GARBAGE COLLECTOR

t_gc    *gc_init(void);
void    *gc_malloc(t_gc *gc, size_t size);
void    gc_free_all(t_gc *gc);

// PARSING FONCTIONS

char	**split_tokens_lexer(const char *str);
int		get_token_type(char *str);
void	split_tokens(t_cmd *lst_cmd, char *str_cmd);
t_token	*lst_new_token(char *value, int type);
void	lst_add_back_token(t_token **lst, t_token *new_tok);
void	lstclear_token(t_token **lst, void (*del)(void *));
void	fill_args(t_token **tokens, t_cmd *cmd);
void	free_str_tab(char **strs);
char	**realloc_tab(char **old, char *new_str, int count);
bool	is_operator_char(char c);
char	*extract_operator(const char *str, int *i);
char	*extract_word(const char *str, int *i);

// OTHER

void	ft_error(const char *str, const char *error);

// PIPEX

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
// core
int		pipex(int argc, t_pp *strct, char **env);
int		pipex_bonus(int argc, t_pp *strct, char **env);
int		pipex_hd(t_pp *strct, char **env);

#endif