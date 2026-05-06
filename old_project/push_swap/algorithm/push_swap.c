/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 13:38:33 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/02 16:17:53 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	part_3(t_liste **list_a)
{
	if (sort_2(*list_a) == 0)
	{
		while ((*list_a)->nbr != find_min(*list_a))
			rotate_a(list_a);
	}
	else
	{
		while ((*list_a)->nbr != find_min(*list_a))
			reverse_rotate_a(list_a);
	}
}

void	part_2(t_liste **list_a, t_liste **list_b, int search, int place)
{
	if (search < len_lst(*list_b) / 2 && place < len_lst(*list_b) / 2)
		while ((*list_a)->index != place && (*list_b)->index != search)
			rotate_ab(list_a, list_b);
	else if (search > len_lst(*list_b) / 2 && place > len_lst(*list_b) / 2)
		while ((*list_a)->index != place && (*list_b)->index != search)
			reverse_rotate_ab(list_a, list_b);
	if (search <= len_lst(*list_b) / 2)
		while (search != (*list_b)->index)
			rotate_b(list_b);
	else
		while (search != (*list_b)->index)
			reverse_rotate_b(list_b);
	if (place <= len_lst(*list_a) / 2)
		while (place != (*list_a)->index)
			rotate_a(list_a);
	else
		while (place != (*list_a)->index)
			reverse_rotate_a(list_a);
}

void	part_1_bs(t_liste **list_a, t_liste **list_b, long long quater, int min)
{
	while ((*list_a)->next)
	{
		if ((*list_a)->nbr == find_max(*list_a))
			rotate_a(list_a);
		else if ((*list_a)->nbr >= quater * 3 + min)
			push_b(list_a, list_b);
		else
		{
			push_b(list_a, list_b);
			rotate_b(list_b);
		}
	}
}

void	part_1(t_liste **list_a, t_liste **list_b, long long quater, int min)
{
	while (sort_1(*list_a, quater, min) == 0)
	{
		if ((*list_a)->nbr <= quater * 3 + min
			&& (*list_a)->nbr >= quater * 2 + min)
			push_b(list_a, list_b);
		else if ((*list_a)->nbr <= quater * 2 + min
			&& (*list_a)->nbr >= quater + min)
		{
			push_b(list_a, list_b);
			rotate_b(list_b);
		}
		else
			rotate_a(list_a);
	}
}

void	push_swap(t_liste **list_a, t_liste **list_b)
{
	long long	quater;
	int			search;
	int			place;
	int			min;

	min = find_min(*list_a);
	quater = ((long long)find_max(*list_a) - (long long)min) / 4;
	part_1(list_a, list_b, quater, min);
	part_1_bs(list_a, list_b, quater, min);
	while (*list_b)
	{
		put_index(*list_b);
		put_index(*list_a);
		search = find_index_b(*list_a, *list_b);
		place = find_index_a(*list_a, *list_b, search);
		part_2(list_a, list_b, search, place);
		push_a(list_a, list_b);
	}
	part_3(list_a);
}
