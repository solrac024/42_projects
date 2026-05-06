/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_split.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/23 13:09:09 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/23 13:18:18 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

void	free_split(char ***paths)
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
