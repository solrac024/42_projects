/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 19:27:52 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/09 14:46:53 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Fixed.hpp"

const int Fixed::_fract_Bits = 8;

Fixed::Fixed(void) : _value(0) {}

Fixed::Fixed(const int i)
{
	this->_value = i << this->_fract_Bits;
}

Fixed::Fixed(const float i)
{
	this->_value = roundf(i * (1 << this->_fract_Bits));
}

Fixed::Fixed(const Fixed& ex)
{
	*this = ex;
}

Fixed::~Fixed() {}

Fixed &Fixed::operator=(const Fixed& e)
{
	this->_value = e.getRawBits();
	return (*this);
}

bool	Fixed::operator>(const Fixed& e) const { return (this->_value > e._value); }

bool	Fixed::operator<(const Fixed& e) const { return (this->_value < e._value); }

bool	Fixed::operator>=(const Fixed& e) const { return (this->_value >= e._value); }

bool	Fixed::operator<=(const Fixed& e) const { return (this->_value <= e._value); }

bool	Fixed::operator==(const Fixed& e) const { return (this->_value == e._value); }

bool	Fixed::operator!=(const Fixed& e) const { return (this->_value != e._value); }

Fixed	Fixed::operator+(const Fixed& e) const
{
	Fixed r;
    r.setRawBits(this->_value + e._value);
    return r;
}

Fixed	Fixed::operator-(const Fixed& e) const
{
	Fixed r;
    r.setRawBits(this->_value - e._value);
    return r;
}

Fixed	Fixed::operator*(const Fixed& e) const
{
	Fixed r;
    long long prod = (long long)this->_value * (long long)e._value;
    r.setRawBits((int)(prod >> _fract_Bits));
    return r;
}

Fixed	Fixed::operator/(const Fixed& e) const
{
	Fixed r;
    if (e._value == 0)
	{
        r.setRawBits(0);
        return r;
    }
    long long num = ((long long)this->_value << _fract_Bits);
    r.setRawBits((int)(num / e._value));
    return r;
}

Fixed	&Fixed::operator++()
{
	this->_value++;
	return (*this);
}

Fixed	&Fixed::operator--()
{
	this->_value--;
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	tmp = *this;

	++this->_value;
	return (tmp);
}

Fixed	Fixed::operator--(int)
{
	Fixed	tmp = *this;

	--this->_value;
	return (tmp);
}

Fixed&	Fixed::min(Fixed& _1, Fixed& _2)
{
	if (_1.toFloat() <= _2.toFloat())
		return (_1);
	else
		return (_2);
}

const Fixed&	Fixed::min(const Fixed& _1, const Fixed& _2)
{
	if (_1.toFloat() <= _2.toFloat())
		return (_1);
	else
		return (_2);
}

Fixed&	Fixed::max(Fixed& _1, Fixed& _2)
{
	if (_1.toFloat() >= _2.toFloat())
		return (_1);
	else
		return (_2);
}

const Fixed&	Fixed::max(const Fixed& _1, const Fixed& _2)
{
	if (_1.toFloat() >= _2.toFloat())
		return (_1);
	else
		return (_2);
}

int		Fixed::getRawBits(void) const
{
	return (this->_value);
}

void	Fixed::setRawBits(const int raw)
{
	this->_value = raw;
}

float	Fixed::toFloat(void) const
{
	return ((float)this->_value / (float)(1 << this->_fract_Bits));
}

int		Fixed::toInt(void) const
{
	return (this->_value >> this->_fract_Bits);
}

std::ostream	&operator<<(std::ostream &o, Fixed const &fixed)
{
	o << fixed.toFloat();
	return (o);
}
