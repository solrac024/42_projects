/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 12:52:11 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/22 14:34:41 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	push(t_liste **list_1, t_liste **list_2)
{
	t_liste	*swap;

	swap = (*list_1)->next;
	(*list_1)->next = *list_2;
	*list_2 = *list_1;
	*list_1 = swap;
}

int	b_push_a(t_liste **list_a, t_liste **list_b)
{
	if (!(*list_b))
		return (0);
	push(list_b, list_a);
	return (1);
}

int	b_push_b(t_liste **list_a, t_liste **list_b)
{
	if (!(*list_a))
		return (0);
	push(list_a, list_b);
	return (1);
}
