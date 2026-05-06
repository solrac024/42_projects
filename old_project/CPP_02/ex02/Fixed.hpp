/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 18:22:25 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/09 15:00:30 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cctype>
# include <cmath>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class Fixed
{
	private:
		int	_value;
		static const int _fract_Bits;

	public:
		Fixed();
		Fixed(const int i);
		Fixed(const float i);
		Fixed(const Fixed& ex);
		~Fixed();

		Fixed	&operator=(const Fixed& e);

		bool	operator>(const Fixed& e) const;
		bool	operator<(const Fixed& e) const;
		bool	operator>=(const Fixed& e) const;
		bool	operator<=(const Fixed& e) const;
		bool	operator==(const Fixed& e) const;
		bool	operator!=(const Fixed& e) const;

		Fixed	operator+(const Fixed& e) const;
		Fixed	operator-(const Fixed& e) const;
		Fixed	operator*(const Fixed& e) const;
		Fixed	operator/(const Fixed& e) const;

		Fixed	&operator++();
		Fixed	&operator--();
		Fixed	operator++(int);
		Fixed	operator--(int);

		static Fixed		&min(Fixed& _1, Fixed& _2);
		static const Fixed	&min(const Fixed& _1, const Fixed& _2);
		static Fixed		&max(Fixed& _1, Fixed& _2);
		static const Fixed	&max(const Fixed& _1, const Fixed& _2);

		int		getRawBits(void) const;
		void	setRawBits(const int raw);
		float	toFloat( void ) const;
		int		toInt( void ) const;
};

std::ostream    &operator<<(std::ostream &o, Fixed const &fixed);

#endif
