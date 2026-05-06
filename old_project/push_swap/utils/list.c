/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 13:08:39 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/17 11:59:16 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	*ft_lstclean_ps(t_liste **list)
{
	if (!(*list))
		return (NULL);
	if ((*list)->next != NULL)
		ft_lstclean_ps(&(*list)->next);
	free((*list));
	(*list) = NULL;
	return (NULL);
}

int	find_min(t_liste *list)
{
	int		i;

	i = list->nbr;
	while (list->next != NULL)
	{
		if (i > list->next->nbr)
			i = list->next->nbr;
		list = list->next;
	}
	return (i);
}

int	find_max(t_liste *list)
{
	int	i;

	i = list->nbr;
	while (list->next != NULL)
	{
		if (i < list->next->nbr)
			i = list->next->nbr;
		list = list->next;
	}
	return (i);
}

int	len_lst(t_liste *list_a)
{
	int	i;

	i = 0;
	while (list_a != NULL)
	{
		list_a = list_a->next;
		i++;
	}
	return (i);
}

t_liste	*ft_lst_a(int *nbrs, int count)
{
	int		i;
	t_liste	*list;
	t_liste	*new;
	t_liste	*first;

	list = malloc(sizeof(t_liste));
	if (!list)
		return (NULL);
	list->nbr = nbrs[0];
	list->next = NULL;
	list->index = 0;
	first = list;
	i = 0;
	while (i++ < count - 1)
	{
		new = malloc(sizeof(t_liste));
		if (!new)
			return (ft_lstclean_ps(&first));
		new->nbr = nbrs[i];
		new->next = NULL;
		new->index = i;
		list->next = new;
		list = list->next;
	}
	return (first);
}
