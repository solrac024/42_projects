/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_excep.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/26 09:32:32 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/02 13:34:16 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_index_min(t_liste *list_a)
{
	while (list_a->nbr != find_min(list_a))
		list_a = list_a->next;
	return (list_a->index);
}

void	pushswap3(t_liste **list_a)
{
	while (verif_ascending(*list_a) != 1)
	{
		if ((*list_a)->next->next->nbr == find_max(*list_a))
			reverse_rotate_a(list_a);
		else if ((*list_a)->nbr > (*list_a)->next->nbr
			&& (*list_a)->next->nbr != find_min(*list_a))
			swap_a(list_a);
		else if ((*list_a)->next->nbr == find_max(*list_a)
			&& (*list_a)->next->next->nbr == find_min(*list_a))
			reverse_rotate_a(list_a);
		else
			rotate_a(list_a);
	}
}

void	pushswap45(t_liste **list_a, t_liste **list_b, int len_a)
{
	int	i;

	while ((*list_a)->next->next->next)
	{
		put_index(*list_a);
		i = find_index_min(*list_a);
		if (i < 3)
			while ((*list_a)->nbr != find_min(*list_a))
				rotate_a(list_a);
		else
			while ((*list_a)->nbr != find_min(*list_a))
				reverse_rotate_a(list_a);
		push_b(list_a, list_b);
	}
	pushswap3(list_a);
	if (len_a > 4)
		if ((*list_b)->nbr < (*list_b)->next->nbr)
			swap_b(list_b);
	while ((*list_b))
		push_a(list_a, list_b);
}

void	push_swap_exception(t_liste **list_a, t_liste **list_b, int len_a)
{
	if (len_a <= 3)
		pushswap3(list_a);
	else
		pushswap45(list_a, list_b, len_a);
}
