/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 12:43:15 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/22 14:41:28 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	swap(t_liste **list)
{
	int	value;

	if (!(*list) || !(*list)->next)
		return (0);
	value = (*list)->nbr;
	(*list)->nbr = (*list)->next->nbr;
	(*list)->next->nbr = value;
	return (1);
}

int	b_swap_a(t_liste **list_a)
{
	if (swap(list_a) == 0)
		return (0);
	return (1);
}

int	b_swap_b(t_liste **list_b)
{
	if (swap(list_b) == 0)
		return (0);
	return (1);
}

int	b_swap_ab(t_liste **list_a, t_liste **list_b)
{
	if (swap(list_a) == 0)
		return (0);
	if (swap(list_b) == 0)
		return (0);
	return (1);
}
