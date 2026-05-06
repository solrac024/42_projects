/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_exit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 19:20:25 by cade-jes          #+#    #+#             */
/*   Updated: 2025/10/28 17:04:50 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

static void	join_all(t_phl *ph)
{
	int		i;
	t_tbl	*t;

	if (!ph)
		return ;
	t = ph[1].table;
	i = 1;
	while (i <= t->created)
	{
		pthread_join(ph[i].tid, NULL);
		i++;
	}
}

static void	destroy_meal_mutexes(t_phl *ph)
{
	int		i;
	t_tbl	*t;

	t = ph[1].table;
	i = 1;
	while (i <= t->nbr)
	{
		pthread_mutex_destroy(&ph[i].meal_mx);
		i++;
	}
}

void	free_table(t_tbl *table)
{
	int		i;

	i = 0;
	while (i <= table->nbr)
	{
		pthread_mutex_destroy(&table->forks[i]);
		i++;
	}
	pthread_mutex_destroy(&table->print_mx);
	pthread_mutex_destroy(&table->state_mx);
	free(table->forks);
	free(table);
}

void	free_all(t_phl *ph)
{
	join_all(ph);
	destroy_meal_mutexes(ph);
	free_table(ph[1].table);
	free(ph);
}
