/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 13:19:54 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/22 14:38:13 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	reverse_rotate(t_liste **list)
{
	t_liste	*start;
	t_liste	*swap;

	if (!(*list) || !(*list)->next)
		return (0);
	start = *list;
	while ((*list)->next->next != NULL)
		*list = (*list)->next;
	swap = (*list)->next;
	swap->next = start;
	(*list)->next = NULL;
	*list = swap;
	return (1);
}

int	b_reverse_rotate_a(t_liste **list_a)
{
	if (reverse_rotate(list_a) == 0)
		return (0);
	return (1);
}

int	b_reverse_rotate_b(t_liste **list_b)
{
	if (reverse_rotate(list_b) == 0)
		return (0);
	return (1);
}

int	b_reverse_rotate_ab(t_liste **list_a, t_liste **list_b)
{
	if (reverse_rotate(list_a) == 0)
		return (0);
	if (reverse_rotate(list_b) == 0)
		return (0);
	return (1);
}
