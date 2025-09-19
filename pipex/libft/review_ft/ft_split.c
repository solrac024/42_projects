/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 12:13:04 by cade-jes          #+#    #+#             */
/*   Updated: 2025/07/03 16:33:45 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

static char	**ft_putstr_spl(char **value, const char *s, char c)
{
	int	x;
	int	y;
	int	i;

	x = 0;
	i = 0;
	while (s[i])
	{
		y = 0;
		while (s[i] == c)
			i++;
		if (s[i] == '\0')
			break ;
		while (s[i] != c && s[i])
		{
			value[x][y] = s[i];
			y++;
			i++;
		}
		value[x][y] = 0;
		x++;
	}
	return (value);
}

static int	count_character(char const *s, char c, int *j)
{
	int	i;
	int	character;

	i = *j;
	character = 0;
	while (s[i] == c)
		i++;
	while (s[i] != c && s[i])
	{
		i++;
		character++;
	}
	while (s[i] == c)
		i++;
	*j = i;
	return (character);
}

static int	count_line(char const *s, char c)
{
	int	i;
	int	line;

	if (!s)
		return (0);
	i = 0;
	line = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i] == '\0')
			break ;
		while (s[i] != c && s[i])
			i++;
		line++;
	}
	return (line);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		j;
	int		line;
	char	**value;

	line = count_line(s, c);
	value = malloc(sizeof(char *) * (line + 1));
	if (!value)
		return (NULL);
	j = 0;
	i = 0;
	while (i < line)
	{
		value[i] = malloc(sizeof(char) * (count_character(s, c, &j) + 1));
		if (!value[i])
		{
			while (i-- > 0)
				free(value[i]);
			free(value);
			return (NULL);
		}
		i++;
	}
	value[i] = NULL;
	return (ft_putstr_spl(value, s, c));
}
