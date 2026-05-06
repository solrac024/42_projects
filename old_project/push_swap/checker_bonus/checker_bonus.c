/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 14:24:44 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/22 14:24:19 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	list_check(t_liste *list_a, t_liste *list_b)
{
	while (list_a->next)
	{
		if (list_a->nbr > list_a->next->nbr)
		{
			ft_printf("KO\n");
			return ;
		}
		list_a = list_a->next;
	}
	if (list_b)
	{
		ft_printf("KO\n");
		return ;
	}
	ft_printf("OK\n");
}

int	ft_read(t_liste **list_a, t_liste **list_b)
{
	char	*instruction;

	while (1)
	{
		instruction = get_next_line(0);
		if (instruction == NULL)
			break ;
		if (checker(list_a, list_b, instruction) == 0)
		{
			ft_putstr_fd("Error\n", 2);
			free(instruction);
			return (0);
		}
		free(instruction);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int		count;
	int		*nbrs;
	t_liste	*list_a;
	t_liste	*list_b;

	if (argc < 2)
		return (0);
	nbrs = verif(&argv[1]);
	if (nbrs == NULL)
		return (ft_putstr_fd("Error\n", 2), 0);
	count = how_many(&argv[1]);
	list_a = ft_lst_a(nbrs, count);
	if (!list_a)
		return (free(nbrs), ft_putstr_fd("Error\n", 2), 0);
	list_b = NULL;
	if (ft_read(&list_a, &list_b) == 0)
	{
		if (list_b)
			ft_lstclean_ps(&list_b);
		return (free(nbrs), ft_lstclean_ps(&list_a), 0);
	}
	list_check(list_a, list_b);
	return (free(nbrs), ft_lstclean_ps(&list_b), ft_lstclean_ps(&list_a), 0);
}
