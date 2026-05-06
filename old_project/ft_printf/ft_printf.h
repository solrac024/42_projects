/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/06 19:21:58 by cade-jes          #+#    #+#             */
/*   Updated: 2025/05/17 09:41:39 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>
# include "libft/libft.h"

typedef struct p_list
{
	int	*back;
}				t_lst;

int		ft_printf(const char *s, ...);
void	hub(const char *s, va_list args, t_lst *list);
void	ftputchar(const char *s, va_list args, t_lst *list);
void	ftputstr(const char *s, va_list args, t_lst *list);
void	ftputnbr(const char *s, va_list args, t_lst *list);
void	ftputnbr_u(const char *s, va_list args, t_lst *list);
void	ftprinthexa(const char *s, va_list args, t_lst *list);
void	ftputadress(const char *s, va_list args, t_lst *list);

#endif
