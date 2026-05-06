/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 11:44:39 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/30 10:22:59 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>
# include <algorithm>
# include <stdexcept>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"



class Span
{
	private:
		unsigned int		_size;
		std::vector<int>	_cont;

	public:
		Span();
		Span(unsigned int n);
		Span(const Span &other);
		Span	&operator=(const Span &other);
		~Span();

		void	addNumber(int n);
		int		shortestSpan();
		int		longestSpan();

		template <typename It>
		void	addNumbers(It begin, It end);
};



template <typename It>
void	Span::addNumbers(It begin, It end)
{
	typedef typename std::iterator_traits<It>::difference_type	diff_t;

	diff_t diff = std::distance(begin, end);
	if (diff < 0)
		throw std::out_of_range("Invalid range!");

	size_t remaining = _size - _cont.size();
	if (static_cast<size_t>(diff) > remaining)
		throw std::out_of_range("Span doesn't have enough space!");

	_cont.insert(_cont.end(), begin, end);
}

#endif