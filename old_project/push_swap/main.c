/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 13:40:35 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/22 13:58:54 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		count;
	int		*nbrs;
	t_liste	*list_a;
	t_liste	*list_b;

	if (argc < 2 || argv[1][0] == '\0')
		return (0);
	nbrs = verif(&argv[1]);
	if (nbrs == NULL)
		return (ft_putstr_fd("Error\n", 2), 0);
	count = how_many(&argv[1]);
	list_a = ft_lst_a(nbrs, count);
	if (!list_a)
		return (free(nbrs), ft_putstr_fd("Error\n", 2), 0);
	list_b = NULL;
	if (verif_ascending(list_a) == 1)
		return (free(nbrs), ft_lstclean_ps(&list_a), 0);
	if (count < 6)
		push_swap_exception(&list_a, &list_b, len_lst(list_a));
	else
		push_swap(&list_a, &list_b);
	return (free(nbrs), ft_lstclean_ps(&list_a), 0);
}
