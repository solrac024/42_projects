/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 13:51:07 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/29 12:59:36 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_CPP
# define SPAN_CPP

# include "Span.hpp"
# include <iostream>
# include <vector>
# include <climits>
# include <iterator>
# include <algorithm>



Span::Span() : _size(10), _cont()	{ _cont.reserve(_size); }

Span::Span(unsigned int n) : _size(n), _cont()	{ _cont.reserve(_size); }

Span::Span(const Span &other) : _size(other._size), _cont(other._cont)	{}

Span	&Span::operator=(const Span &other)
{
	if (this != &other)
	{
		_size = other._size;
		_cont = other._cont;
	}
	return (*this);
}

Span::~Span()	{}



void	Span::addNumber(int n)
{
	if (_cont.size() >= _size)
		throw std::out_of_range("Span is full!");
	_cont.push_back(n);
}

int	Span::shortestSpan()
{
	if (_size < 2)
		throw std::logic_error("Span is not large enough!");
	
	std::sort(_cont.begin(), _cont.end());
	int	int_min = INT_MAX;
	for (size_t i = 1; i < _cont.size(); i++)
	{
		int_min = std::min(int_min, _cont[i] - _cont[i - 1]);
	}
	
	return (int_min);
}

int	Span::longestSpan()
{
	if (_size < 2)
		throw std::logic_error("Span is not large enough!");
	
	std::sort(_cont.begin(), _cont.end());
	return (_cont.back() - _cont.front());
}

#endif