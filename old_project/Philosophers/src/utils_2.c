/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 14:56:39 by cade-jes          #+#    #+#             */
/*   Updated: 2025/10/28 17:07:11 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

int	len_dst(long long n)
{
	int	i;

	i = 0;
	if (n == 0)
		return (1);
	if (n < 0)
		i++;
	while (n)
	{
		n /= 10;
		i++;
	}
	return (i);
}

char	*ft_lltoa(long long n)
{
	int			i;
	long long	nb;
	char		*dst;

	nb = n;
	i = len_dst(nb);
	dst = malloc(sizeof(char) * i + 1);
	if (!dst)
		return (NULL);
	dst[i] = 0;
	if (nb == 0)
		dst[0] = '0';
	else if (nb < 0)
	{
		dst[0] = '-';
		nb *= -1;
	}
	while (nb)
	{
		i--;
		dst[i] = nb % 10 + '0';
		nb /= 10;
	}
	return (dst);
}

int	get_stop(t_tbl *t)
{
	int	s;

	pthread_mutex_lock(&t->state_mx);
	s = t->stop;
	pthread_mutex_unlock(&t->state_mx);
	return (s);
}

int	create_threads(t_phl *ph)
{
	int	i;
	int	rc;

	i = 1;
	while (i <= ph[1].table->nbr)
	{
		rc = pthread_create(&ph[i].tid, NULL, routine, &ph[i]);
		if (rc != 0)
			return (free_all(ph), msg_error("pthread_create", NULL), 1);
		ph[1].table->created++;
		i++;
	}
	return (0);
}
