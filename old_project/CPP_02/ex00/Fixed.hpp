/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 18:22:25 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/11 19:47:39 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cctype>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class Fixed
{
	private:
		int	_rawBits;
		static const int _fract_Bits;

	public:
		Fixed();
		Fixed(const Fixed& ex);
		Fixed &operator=(const Fixed& e);
		~Fixed();

		int		getRawBits(void) const;
		void	setRawBits(const int raw);
};

#endif
