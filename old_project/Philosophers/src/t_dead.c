/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   t_dead.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:03:31 by cade-jes          #+#    #+#             */
/*   Updated: 2025/10/28 17:34:48 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

static void	condition_dead(t_phl *ph, t_tbl *table, int i)
{
	pthread_mutex_lock(&table->state_mx);
	table->stop = 1;
	pthread_mutex_unlock(&table->state_mx);
	msg_update(&ph[i], DEAD);
}

static int	verif_dead(t_tbl *table)
{
	int	s;

	pthread_mutex_lock(&table->state_mx);
	if (table->n_goal_eat == table->nbr)
		table->stop = 1;
	s = table->stop;
	pthread_mutex_unlock(&table->state_mx);
	return (s);
}

void	run_monitor(t_phl *ph, t_tbl *table)
{
	int			i;
	long long	now;
	long long	last;

	while (!verif_dead(table))
	{
		i = 1;
		while (i <= table->nbr)
		{
			now = time_now();
			pthread_mutex_lock(&ph[i].meal_mx);
			last = ph[i].last_meal;
			pthread_mutex_unlock(&ph[i].meal_mx);
			if (now - last >= table->t_die)
			{
				condition_dead(ph, table, i);
				break ;
			}
			i++;
		}
		usleep(2000);
	}
}
