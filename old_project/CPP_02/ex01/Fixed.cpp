/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 19:27:52 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/11 20:18:19 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Fixed.hpp"

const int Fixed::_fract_Bits = 8;

Fixed::Fixed(void) : _rawBits(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int i)
{
	std::cout << "Int constructor called" << std::endl;
	this->_rawBits = i << this->_fract_Bits;
}

Fixed::Fixed(const float i)
{
	std::cout << "Float constructor called" << std::endl;
	this->_rawBits = roundf(i * (1 << this->_fract_Bits));
}

Fixed::Fixed(const Fixed& ex)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = ex;
}

Fixed &Fixed::operator=(const Fixed& e)
{
	std::cout << "Copy assignment operator called" << std::endl;
	this->_rawBits = e.getRawBits();
	return (*this);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

int		Fixed::getRawBits(void) const
{
	return (this->_rawBits);
}

void	Fixed::setRawBits(const int raw)
{
	this->_rawBits = raw;
}

float	Fixed::toFloat(void) const
{
	return ((float)this->_rawBits / (float)(1 << this->_fract_Bits));
}

int		Fixed::toInt(void) const
{
	return (this->_rawBits >> this->_fract_Bits);
}

std::ostream	&operator<<(std::ostream &o, Fixed const &fixed)
{
	o << fixed.toFloat();
	return (o);
}
