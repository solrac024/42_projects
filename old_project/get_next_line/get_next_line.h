/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/17 09:59:47 by cade-jes          #+#    #+#             */
/*   Updated: 2025/05/28 00:42:13 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>

char	*get_next_line(int fd);
char	*calloc_char(size_t size);
size_t	ft_strlen(const char *s);
void	ft_strchr(char **buf, char *reading, int c);
char	*ft_strjoin(char *s1, char const *s2);
void	ft_strcpy(char *dst, const char *src);

#endif