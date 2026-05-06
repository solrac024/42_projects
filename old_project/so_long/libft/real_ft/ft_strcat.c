/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 12:46:34 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/29 15:10:15 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

static char	*ft_strcat_2(char *dst, char *s2, int i)
{
	int	j;

	j = 0;
	while (s2[j])
	{
		dst[i + j] = s2[j];
		j++;
	}
	dst[i + j] = 0;
	return (dst);
}

char	*ft_strcat(char **s1, char *s2)
{
	char	*dst;
	int		i;

	if (!(*s1))
		dst = malloc(ft_strlen(s2) + 1);
	else
		dst = malloc(ft_strlen(*s1) + ft_strlen(s2) + 1);
	if (!dst)
		return (NULL);
	i = 0;
	if (*s1)
	{
		while ((*s1)[i])
		{
			dst[i] = (*s1)[i];
			i++;
		}
		free(*s1);
		(*s1) = NULL;
	}
	return (ft_strcat_2(dst, s2, i));
}
