/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_util_2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 16:47:06 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/22 13:41:03 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	verif_ascending(t_liste *list_a)
{
	while (list_a->next != NULL)
	{
		if (list_a->nbr > list_a->next->nbr)
			return (0);
		list_a = list_a->next;
	}
	return (1);
}

int	*transfer(long long *value, int count)
{
	int	i;
	int	*nbrs;

	nbrs = malloc(sizeof(int) * count);
	if (!nbrs)
		return (NULL);
	i = 0;
	while (i < count)
	{
		nbrs[i] = value[i];
		i++;
	}
	return (nbrs);
}

int	analyse_2(char **argv)
{
	int	x;
	int	y;

	x = 0;
	while (argv[x])
	{
		y = 1;
		while (argv[x][y])
		{
			if (argv[x][y] == '-' && argv[x][y - 1] != ' ')
				return (0);
			y++;
		}
		if (argv[x][y - 1] == '-' || argv[x][y - 1] == '+')
			return (0);
		x++;
	}
	return (1);
}

int	analyse_3(char **argv)
{
	int	x;
	int	y;

	x = 0;
	while (argv[x])
	{
		y = 0;
		while (argv[x][y])
		{
			if (ft_isdigit(argv[x][y]) == 1)
			{
				while (argv[x][y] && ft_isdigit(argv[x][y]) == 1)
					y++;
				break ;
			}
			y++;
		}
		if (argv[x][y] != '\0' && argv[x][y] != ' ')
			return (0);
		x++;
	}
	return (1);
}
