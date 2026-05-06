/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_util.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 15:56:49 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/02 14:01:10 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	put_index(t_liste *list_a)
{
	int	i;

	i = 0;
	while (list_a)
	{
		list_a->index = i;
		list_a = list_a->next;
		i++;
	}
}

int	sort_2(t_liste *list)
{
	int	i;
	int	middle;

	middle = len_lst(list) / 2;
	i = 0;
	while (list->nbr != find_min(list))
	{
		list = list->next;
		i++;
	}
	if (i <= middle)
		return (0);
	return (1);
}

int	sort_1(t_liste *list, int quater, int min)
{
	while (list)
	{
		if (list->nbr > quater + min && list->nbr < quater * 3 + min)
			return (0);
		list = list->next;
	}
	return (1);
}
