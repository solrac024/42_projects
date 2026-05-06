/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verif.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 12:34:51 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/22 13:27:33 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	verification(long long *value, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (value[i] == value[j])
				return (0);
			j++;
		}
		if (value[i] < -2147483648 || value[i] > 2147483647)
			return (0);
		i++;
	}
	return (1);
}

long long	*num_recovery(char **argv, int count)
{
	int			i;
	int			y;
	long long	*nbrs;

	nbrs = malloc(sizeof(long long) * count);
	if (!nbrs)
		return (NULL);
	i = 0;
	while (*argv)
	{
		y = 0;
		while ((*argv)[y])
		{
			while ((*argv)[y] == ' ')
				y++;
			if (!(*argv)[y])
				break ;
			nbrs[i] = ft_atoi(&(*argv)[y]);
			while ((*argv)[y] != ' ' && (*argv)[y])
				y++;
			i++;
		}
		argv++;
	}
	return (nbrs);
}

int	how_many(char **argv)
{
	int	i;
	int	x;
	int	y;

	i = 0;
	x = 0;
	while (argv[x])
	{
		y = 0;
		while (argv[x][y])
		{
			while (argv[x][y] == ' ')
				y++;
			if (!argv[x][y])
				break ;
			while (argv[x][y] != ' ' && argv[x][y])
				y++;
			i++;
		}
		x++;
	}
	return (i);
}

int	analyse(char **argv)
{
	int	x;
	int	y;

	x = 0;
	while (argv[x])
	{
		y = 0;
		while (argv[x][y])
		{
			if (ft_isdigit(argv[x][y]) == 0 && argv[x][y] != '-'
				&& argv[x][y] != '+' && argv[x][y] != ' ')
				return (0);
			y++;
		}
		y = 0;
		while (argv[x][y + 1])
		{
			if ((argv[x][y] == '+' && ft_isdigit(argv[x][y + 1]) == 0)
				|| (argv[x][y] == '-' && ft_isdigit(argv[x][y + 1]) == 0))
				return (0);
			y++;
		}
		x++;
	}
	return (1);
}

int	*verif(char **argv)
{
	int			count;
	int			*nbrs;
	long long	*value;

	if (analyse(argv) == 0)
		return (NULL);
	if (analyse_2(argv) == 0)
		return (NULL);
	if (analyse_3(argv) == 0)
		return (NULL);
	count = how_many(argv);
	if (count == 0)
		return (NULL);
	value = num_recovery(argv, count);
	if (!value)
		return (NULL);
	if (verification(value, count) == 0)
		return (free(value), NULL);
	nbrs = transfer(value, count);
	if (!nbrs)
		return (free(value), NULL);
	return (free(value), nbrs);
}
