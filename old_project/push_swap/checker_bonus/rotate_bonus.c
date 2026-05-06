/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 12:58:31 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/22 14:48:06 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	rotate(t_liste **list)
{
	t_liste	*start;
	t_liste	*swap;

	if (!(*list) || !(*list)->next)
		return (0);
	swap = *list;
	start = (*list)->next;
	while ((*list)->next != NULL)
		*list = (*list)->next;
	(*list)->next = swap;
	swap->next = NULL;
	*list = start;
	return (1);
}

int	b_rotate_a(t_liste **list_a)
{
	if (rotate(list_a) == 0)
		return (0);
	return (1);
}

int	b_rotate_b(t_liste **list_b)
{
	if (rotate(list_b) == 0)
		return (0);
	return (1);
}

int	b_rotate_ab(t_liste **list_a, t_liste **list_b)
{
	if (rotate(list_a) == 0)
		return (0);
	if (rotate(list_b) == 0)
		return (0);
	return (1);
}
