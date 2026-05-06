/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   routine.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 14:53:20 by cade-jes          #+#    #+#             */
/*   Updated: 2025/10/29 14:44:05 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

static void	execption(t_phl *ph)
{
	pthread_mutex_lock(&ph->table->forks[ph->right]);
	msg_update(ph, FORK);
	pthread_mutex_unlock(&ph->table->forks[ph->right]);
	usleep(ph->table->t_die * 1000);
}

static bool	nbr_of_meal(t_phl *ph)
{
	int	n_meal;
	int	goal;

	pthread_mutex_lock(&ph->meal_mx);
	n_meal = ph->nb_meals;
	pthread_mutex_unlock(&ph->meal_mx);
	pthread_mutex_lock(&ph->table->state_mx);
	goal = ph->table->must_eat;
	pthread_mutex_unlock(&ph->table->state_mx);
	if (n_meal == goal)
	{
		pthread_mutex_lock(&ph->table->state_mx);
		ph->table->n_goal_eat++;
		pthread_mutex_unlock(&ph->table->state_mx);
		return (true);
	}
	if (get_stop(ph->table))
		return (true);
	return (false);
}

static void	eat_2(t_phl *ph)
{
	pthread_mutex_lock(&ph->meal_mx);
	ph->last_meal = time_now();
	ph->nb_meals++;
	pthread_mutex_unlock(&ph->meal_mx);
	msg_update(ph, EAT);
	usleep(ph->table->t_eat * 1000);
}

static void	eat(t_phl *ph)
{
	int	first;
	int	second;

	if (ph->left < ph->right)
	{
		first = ph->left;
		second = ph->right;
	}
	else
	{
		first = ph->right;
		second = ph->left;
	}
	if (ph->table->nbr == 1)
		return (execption(ph));
	pthread_mutex_lock(&ph->table->forks[first]);
	msg_update(ph, FORK);
	pthread_mutex_lock(&ph->table->forks[second]);
	msg_update(ph, FORK);
	eat_2(ph);
	pthread_mutex_unlock(&ph->table->forks[second]);
	pthread_mutex_unlock(&ph->table->forks[first]);
}

void	*routine(void *arg)
{
	t_phl		*ph;

	ph = (t_phl *)arg;
	while (time_now() < ph->table->t_start)
		usleep(100);
	if ((ph->id % 2) == 1)
		usleep(500);
	while (!get_stop(ph->table))
	{
		eat(ph);
		if (nbr_of_meal(ph))
			return (NULL);
		msg_update(ph, THINK);
		usleep(ph->table->t_think * 1000);
		if (get_stop(ph->table))
			return (NULL);
		msg_update(ph, SLEEP);
		usleep(ph->table->t_sleep * 1000);
	}
	return (NULL);
}
