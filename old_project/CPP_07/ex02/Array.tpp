/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 10:38:43 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/27 16:33:03 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <exception>

template <typename T>
Array<T>::Array() : _size(0), _elements(NULL) {}

template <typename T>
Array<T>::Array(unsigned int n) : _size(n), _elements(n ? new T[n]() : NULL) {}

template <typename T>
Array<T>::Array(const Array &other) : _size(other._size), _elements(_size ? new T[_size] : NULL)
{
	for (unsigned int i = 0; i < other.size(); ++i)
		_elements[i] = other._elements[i];
}

template <typename T>
Array<T>	&Array<T>::operator=(const Array &other)
{
	if (this != &other)
	{
		T *newElems = (other._size ? new T[other._size] : NULL);
		for (unsigned int i = 0; i < other._size; ++i)
			newElems[i] = other._elements[i];
		delete [] _elements;
		_elements = newElems;
		_size = other._size;
	}
	return *this;
}

template <typename T>
Array<T>::~Array()	{ delete [] _elements; }



template <typename T>
T	&Array<T>::operator[](unsigned int n)
{
	if (n >= _size) throw std::exception();
	return _elements[n];
}

template <typename T>
const T	&Array<T>::operator[](unsigned int n) const
{
	if (n >= _size) throw std::exception();
	return _elements[n];
}

template <typename T>
unsigned int	Array<T>::size() const	{ return _size; }
