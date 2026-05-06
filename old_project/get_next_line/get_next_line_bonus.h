/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 01:13:12 by cade-jes          #+#    #+#             */
/*   Updated: 2025/05/28 02:14:06 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>

char	*get_next_line(int fd);
char	*calloc_char(size_t size);
size_t	ft_strlen(const char *s);
void	ft_strchr(char **buf, char *reading);
char	*ft_strjoin(char *s1, char const *s2);
void	ft_strcpy(char *dst, const char *src);

#endif