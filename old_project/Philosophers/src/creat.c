/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   creat.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 12:11:06 by cade-jes          #+#    #+#             */
/*   Updated: 2025/10/29 14:03:07 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

static pthread_mutex_t	*creat_forks(int nbr)
{
	int				i;
	pthread_mutex_t	*forks;

	forks = malloc(sizeof(pthread_mutex_t) * (nbr + 1));
	if (!forks)
		return (NULL);
	i = 0;
	while (i <= nbr)
	{
		if (pthread_mutex_init(&forks[i], NULL) != 0)
		{
			while (--i >= 0)
				pthread_mutex_destroy(&forks[i]);
			return (free(forks), NULL);
		}
		i++;
	}
	return (forks);
}

static int	creat_table_2(t_tbl *table)
{
	if (pthread_mutex_init(&table->print_mx, NULL) != 0)
		return (free(table), 1);
	if (pthread_mutex_init(&table->state_mx, NULL) != 0)
		return (pthread_mutex_destroy(&table->print_mx), free(table), 1);
	table->forks = creat_forks(table->nbr);
	if (!table->forks)
		return (pthread_mutex_destroy(&table->print_mx),
			pthread_mutex_destroy(&table->state_mx), free(table), 1);
	return (0);
}

static t_tbl	*creat_table(char **argv)
{
	t_tbl	*table;

	table = malloc(sizeof(t_tbl));
	if (!table)
		return (msg_error("malloc", "table"), NULL);
	table->nbr = ft_atoi(argv[0]);
	table->t_die = ft_atoll(argv[1]);
	table->t_eat = ft_atoll(argv[2]);
	table->t_sleep = ft_atoll(argv[3]);
	table->t_think = (table->t_die - table->t_sleep - table->t_eat) / 2;
	if (table->t_think < 0)
		table->t_think = 0;
	if (argv[4])
		table->must_eat = ft_atoi(argv[4]);
	else
		table->must_eat = -1;
	table->created = 0;
	table->t_start = time_now() + 10;
	if (table->t_start == -1)
		return (msg_error("gettimeofday", NULL), free(table), NULL);
	table->stop = 0;
	table->n_goal_eat = 0;
	if (creat_table_2(table) != 0)
		return (msg_error("pthread_mutex_init", NULL), free(table), NULL);
	return (table);
}

static t_phl	*creat_philos(t_tbl *table)
{
	int		i;
	t_phl	*ph;

	ph = malloc(sizeof(t_phl) * (table->nbr + 1));
	if (!ph)
		return (msg_error("malloc", "philos"), free_table(table), NULL);
	i = 0;
	while (++i <= table->nbr)
	{
		ph[i].id = i;
		if (i == 1)
			ph[i].left = table->nbr;
		else
			ph[i].left = i - 1;
		ph[i].right = i;
		ph[i].last_meal = table->t_start;
		ph[i].nb_meals = 0;
		ph[i].table = table;
		if (pthread_mutex_init(&ph[i].meal_mx, NULL) != 0)
			return (msg_error("pthread_mutex_init", NULL), free_all(ph), NULL);
	}
	return (ph);
}

t_phl	*creat_struct(char **argv)
{
	t_tbl	*table;
	t_phl	*philos;

	table = creat_table(argv);
	if (!table)
		return (NULL);
	philos = creat_philos(table);
	if (!philos)
		return (NULL);
	if (table->nbr == 0)
		return (msg_error("not enough philosophers", NULL),
			free_table(table), free(philos), NULL);
	if (table->nbr > 200)
		return (msg_error("too many philosophers", NULL),
			free_all(philos), NULL);
	if (table->t_die < 60 || table->t_eat < 60 || table->t_sleep < 60)
		return (msg_error("invalid time", NULL), free_all(philos), NULL);
	return (philos);
}
