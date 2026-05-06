/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_index.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 12:53:55 by cade-jes          #+#    #+#             */
/*   Updated: 2025/06/26 10:45:18 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_index_a(t_liste *list_a, t_liste *list_b, int search)
{
	while (list_b->index != search)
		list_b = list_b->next;
	if (list_b->nbr < find_min(list_a))
	{
		while (list_a->nbr != find_min(list_a))
			list_a = list_a->next;
		return (list_a->index);
	}
	while (list_a->next)
	{
		if ((list_a->nbr < list_b->nbr && list_a->next->nbr > list_b->nbr))
			return (list_a->next->index);
		list_a = list_a->next;
	}
	return (0);
}

int	count_move(t_liste *list_a, int nb, int len_a)
{
	int	i;

	i = 0;
	while (list_a->nbr < nb && list_a->next)
	{
		list_a = list_a->next;
		i++;
	}
	if (i == 0)
	{
		while (list_a->next)
		{
			if (list_a->nbr < nb && list_a->next->nbr > nb)
				break ;
			i++;
			list_a = list_a->next;
		}
		if (i >= len_a)
			return (0);
		i = len_a - i;
	}
	return (i);
}

int	large_list(t_liste *list_a, t_liste *list_b, int len_a, int l_b)
{
	int	i;
	int	value;

	i = 1000;
	while (list_b->index < 30)
	{
		if (i > count_move(list_a, list_b->nbr, len_a) + list_b->index)
		{
			i = count_move(list_a, list_b->nbr, len_a) + list_b->index;
			value = list_b->index;
		}
		list_b = list_b->next;
	}
	while (list_b->index < l_b - 30)
		list_b = list_b->next;
	while (list_b)
	{
		if (i > count_move(list_a, list_b->nbr, len_a) + (l_b - list_b->index))
		{
			i = count_move(list_a, list_b->nbr, len_a) + (l_b - list_b->index);
			value = list_b->index;
		}
		list_b = list_b->next;
	}
	return (value);
}

int	small_list(t_liste *list_a, t_liste *list_b, int len_a, int l_b)
{
	int	i;
	int	value;

	i = 1000;
	while (list_b->index < l_b / 2)
	{
		if (i > count_move(list_a, list_b->nbr, len_a) + list_b->index)
		{
			i = count_move(list_a, list_b->nbr, len_a) + list_b->index;
			value = list_b->index;
		}
		list_b = list_b->next;
	}
	while (list_b)
	{
		if (i > count_move(list_a, list_b->nbr, len_a) + (l_b - list_b->index))
		{
			i = count_move(list_a, list_b->nbr, len_a) + (l_b - list_b->index);
			value = list_b->index;
		}
		list_b = list_b->next;
	}
	if (i == 1000)
		value = 0;
	return (value);
}

int	find_index_b(t_liste *list_a, t_liste *list_b)
{
	int	len_a;
	int	len_b;

	len_a = len_lst(list_a);
	len_b = len_lst(list_b);
	if (len_b < 60)
		return (small_list(list_a, list_b, len_a, len_b));
	else
		return (large_list(list_a, list_b, len_a, len_b));
}
