/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/24 17:31:51 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/03 16:33:24 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	slen;
	size_t	alloc_len;
	char	*dst;
	int		i;

	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	if (start >= slen)
		alloc_len = 0;
	else
	{
		if (slen - start < len)
			alloc_len = slen - start;
		else
			alloc_len = len;
	}
	dst = malloc(alloc_len + 1);
	if (!dst)
		return (NULL);
	i = -1;
	while (i++ < (int)alloc_len - 1)
		dst[i] = s[start + i];
	dst[i] = '\0';
	return (dst);
}
