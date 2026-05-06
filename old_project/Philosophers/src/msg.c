/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   msg.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 17:04:04 by cade-jes          #+#    #+#             */
/*   Updated: 2025/10/28 17:52:04 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

void	msg_error(char *str, char *more)
{
	ft_putstr_fd(BOLD RED "Error: " RST RED, STDERR_FILENO);
	ft_putstr_fd(str, STDERR_FILENO);
	if (more)
	{
		ft_putstr_fd(": ", STDERR_FILENO);
		ft_putstr_fd(more, STDERR_FILENO);
	}
	ft_putstr_fd(RST "\n", STDERR_FILENO);
}

static int	exeption(t_phl *ph, int i)
{
	pthread_mutex_lock(&ph->table->state_mx);
	if (ph->table->stop == 1 && i != DEAD)
		return (pthread_mutex_unlock(&ph->table->state_mx), 1);
	return (pthread_mutex_unlock(&ph->table->state_mx), 0);
}

void	msg_update(t_phl *ph, int i)
{
	long long	t_new;
	char		*last;

	if (exeption(ph, i) != 0)
		return ;
	t_new = time_now() - ph->table->t_start;
	if (i == DEAD)
		last = "died";
	if (i == EAT)
		last = "is eating";
	if (i == SLEEP)
		last = "is sleeping";
	if (i == FORK)
		last = "has taken a fork";
	if (i == THINK)
		last = "is thinking";
	pthread_mutex_lock(&ph->table->print_mx);
	printf(CYAN "%lld %d %s\n" RST, t_new, ph->id, last);
	pthread_mutex_unlock(&ph->table->print_mx);
}
