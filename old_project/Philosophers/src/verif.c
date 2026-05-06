/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verif.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 17:16:14 by cade-jes          #+#    #+#             */
/*   Updated: 2025/10/24 11:26:38 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

static int	verif_int(char *nbr)
{
	int		i;
	int		j;
	char	*lg_lg;

	i = 0;
	j = 0;
	lg_lg = "2147483647";
	if (nbr[i] == '+')
		lg_lg = "+2147483647";
	while (nbr[i] && lg_lg[i])
	{
		if (nbr[i] > lg_lg[i])
			j++;
		i++;
	}
	if ((lg_lg[i] == 0 && j > 0) || (lg_lg[i] == 0 && nbr[i] != 0))
		return (1);
	return (0);
}

static int	verif_ll(char *nbr)
{
	int		i;
	int		j;
	char	*lg_lg;

	i = 0;
	j = 0;
	lg_lg = "9223372036854775807";
	if (nbr[i] == '+')
		lg_lg = "+9223372036854775807";
	while (nbr[i] && lg_lg[i])
	{
		if (nbr[i] > lg_lg[i])
			j++;
		i++;
	}
	if ((lg_lg[i] == 0 && j > 0) || (lg_lg[i] == 0 && nbr[i] != 0))
		return (1);
	return (0);
}

static int	verif_char(char **argv)
{
	int	i;

	while (*argv)
	{
		i = 0;
		if ((*argv)[0] == '+')
			i++;
		if (!(*argv)[i])
			return (1);
		while ((*argv)[i])
		{
			if (!((*argv)[i] >= '0' && (*argv)[i] <= '9'))
				return (1);
			i++;
		}
		argv++;
	}
	return (0);
}

int	verif(char **argv)
{
	if (verif_char(argv) != 0)
		return (1);
	if (verif_int(argv[0]) != 0 || (argv[4] && verif_int(argv[4]) != 0))
		return (1);
	if (verif_ll(argv[1]) != 0 || verif_ll(argv[2]) != 0)
		return (1);
	if (verif_ll(argv[3]) != 0)
		return (1);
	return (0);
}
