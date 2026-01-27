/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 18:11:53 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/26 13:34:37 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP

# include <cstddef>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

template <typename T>
void	iter(T *array, size_t len, void (*ft)(T &) )
{
	if (!array || !ft) return;
	for (size_t i = 0; i < len; i++)
		ft(array[i]);
}

template <typename T>
void iter(T* array, size_t len, void (*ft)(T const &))
{
	if (!array || !ft) return;
	for (size_t i = 0; i < len; ++i)
		ft(array[i]);
}

template <typename T>
void	iter(const T *array, size_t len, void (*ft)(const T &) )
{
	if (!array || !ft) return;
	for (size_t i = 0; i < len; i++)
		ft(array[i]);
}

#endif
