/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:33:19 by cade-jes          #+#    #+#             */
/*   Updated: 2025/10/29 14:02:59 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <sys/time.h>
# include <pthread.h>
# include <stdbool.h>

# define RST	"\033[0m"
# define BOLD	"\033[1m"
# define RED	"\033[31m"
# define GRN	"\033[32m"
# define MAG	"\033[35m"
# define CYAN	"\x1b[96m"

typedef struct s_table
{
	int				nbr;
	long long		t_die;
	long long		t_eat;
	long long		t_sleep;
	long long		t_think;
	int				must_eat;
	int				created;
	long long		t_start;
	int				stop;
	int				n_goal_eat;
	pthread_mutex_t	*forks;
	pthread_mutex_t	print_mx;
	pthread_mutex_t	state_mx;
}				t_tbl;

typedef struct s_philo
{
	int				id;
	int				left;
	int				right;
	long long		last_meal;
	int				nb_meals;
	pthread_t		tid;
	pthread_mutex_t	meal_mx;
	t_tbl			*table;
}				t_phl;

enum		e_state
{
	DEAD,
	EAT,
	SLEEP,
	FORK,
	THINK
};

// ERROR_EXIT

void		msg_error(char *str, char *more);
void		free_all(t_phl *ph);
void		free_table(t_tbl *table);

// UTILS

int			ft_strlen(char *s);
long long	time_now(void);
int			ft_atoi(char *src);
long long	ft_atoll(char *src);
void		ft_putstr_fd(char *s, int fd);
// utils_2
void		msg_update(t_phl *ph, int i);
int			get_stop(t_tbl *t);
int			create_threads(t_phl *ph);
char		*ft_lltoa(long long n);
int			len_dst(long long n);

// CREAT

t_phl		*creat_struct(char **argv);

// VERIF

int			verif(char **argv);

// T_DEAD

void		run_monitor(t_phl *ph, t_tbl *table);

// ROUTINE

void		*routine(void *arg);

#endif