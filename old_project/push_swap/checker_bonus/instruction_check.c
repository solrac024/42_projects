/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instruction_check.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 14:23:47 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/22 15:04:47 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	free_split(char ***paths)
{
	int	i;

	i = 0;
	while ((*paths)[i])
	{
		free((*paths)[i]);
		(*paths)[i] = NULL;
		i++;
	}
	free(*paths);
	(*paths) = NULL;
}

static int	checker_3(t_liste **list_a, t_liste **list_b, char *instruction)
{
	if (ft_strcmp(instruction, "rra\n") == 0)
	{
		if (b_reverse_rotate_a(list_a) == 0)
			return (0);
	}
	else if (ft_strcmp(instruction, "rrb\n") == 0)
	{
		if (b_reverse_rotate_b(list_b) == 0)
			return (0);
	}
	else if (ft_strcmp(instruction, "rrr\n") == 0)
	{
		if (b_reverse_rotate_ab(list_a, list_b) == 0)
			return (0);
	}
	return (1);
}

static int	checker_2(t_liste **list_a, t_liste **list_b, char *instruction)
{
	if (ft_strcmp(instruction, "pb\n") == 0)
	{
		if (b_push_b(list_a, list_b) == 0)
			return (0);
	}
	else if (ft_strcmp(instruction, "ra\n") == 0)
	{
		if (b_rotate_a(list_a) == 0)
			return (0);
	}
	else if (ft_strcmp(instruction, "rb\n") == 0)
	{
		if (b_rotate_b(list_b) == 0)
			return (0);
	}
	else if (ft_strcmp(instruction, "rr\n") == 0)
	{
		if (b_rotate_ab(list_a, list_b) == 0)
			return (0);
	}
	return (checker_3(list_a, list_b, instruction));
}

static int	checker_1(t_liste **list_a, t_liste **list_b, char *instruction)
{
	if (ft_strcmp(instruction, "sa\n") == 0)
	{
		if (b_swap_a(list_a) == 0)
			return (0);
	}
	else if (ft_strcmp(instruction, "sb\n") == 0)
	{
		if (b_swap_b(list_b) == 0)
			return (0);
	}
	else if (ft_strcmp(instruction, "ss\n") == 0)
	{
		if (b_swap_ab(list_a, list_b) == 0)
			return (0);
	}
	else if (ft_strcmp(instruction, "pa\n") == 0)
	{
		if (b_push_a(list_a, list_b) == 0)
			return (0);
	}
	return (checker_2(list_a, list_b, instruction));
}

int	checker(t_liste **list_a, t_liste **list_b, char *instruction)
{
	int		i;
	char	*string;
	char	**verif;

	string = "sa\n sb\n ss\n pa\n pb\n ra\n rb\n rr\n rra\n rrb\n rrr\n";
	verif = ft_split(string, ' ');
	if (!verif)
		return (0);
	i = 0;
	while (verif[i])
	{
		if (ft_strcmp(instruction, verif[i]) == 0)
			break ;
		i++;
	}
	if (verif[i] == NULL)
		return (free_split(&verif), 0);
	return (free_split(&verif), checker_1(list_a, list_b, instruction));
}
