/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 10:43:01 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/28 11:11:18 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <stdexcept>
# include <algorithm>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"



template <typename T>
typename T::const_iterator	easyfind(const T &cont, int i)
{
	typename T::const_iterator	it;

	it = std::find(cont.begin(), cont.end(), i);
	if (it == cont.end())
		throw std::out_of_range("Element not found");
	return (it);
}

template <typename T>
typename T::iterator	easyfind(T &cont, int i)
{
	typename T::iterator	it;

	it = std::find(cont.begin(), cont.end(), i);
	if (it == cont.end())
		throw std::out_of_range("Element not found");
	return (it);
}

#endif
