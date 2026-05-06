/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verif.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 15:54:11 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/27 15:32:44 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/ScalarConverter.hpp"
# include <iostream>
# include <limits>
# include <cerrno>
# include <cstdlib>



bool	execption(const std::string &literal)
{
	if (literal == "nan" || literal == "nanf")
		std::cout << "char: impossible\nint: impossible\nfloat: nanf\ndouble: nan" << std::endl;
	else if (literal == "-inf" || literal == "-inff")
		std::cout << "char: impossible\nint: impossible\nfloat: -inff\ndouble: -inf" << std::endl;
	else if (literal == "+inf" || literal == "+inff")
		std::cout << "char: impossible\nint: impossible\nfloat: +inff\ndouble: +inf" << std::endl;
	else
	 	return false;
	return true;
}

bool	verif_value(const std::string &literal, double& nb)
{
	// verif char
	
	if (literal.size() == 3 && literal[0] == '\'' && literal[2] == '\'')
	{
		if (std::isprint(static_cast<unsigned char>(literal[1])))
		{
			nb = static_cast<double>(literal[1]);
			return true;
		}
	}

	// verif double/int/float

	if (literal.find_first_not_of("+-0123456789eE.f", 0) != std::string::npos)
		return false;

	errno = 0;
    char* end = 0;
    nb = std::strtod(literal.c_str(), &end);

    if (end == literal.c_str()) return false;
    if (*end != '\0' && !(*end == 'f' && end[1] == '\0')) return false;
	if (errno == ERANGE) return false;

	// verif int range

	size_t point_pos = literal.find('.');

	if (point_pos == std::string::npos)
	{
		if (nb < static_cast<double>(std::numeric_limits<int>::min()) || nb > static_cast<double>(std::numeric_limits<int>::max()))
			return false;
		else
			return true;
	}
	
	// verif float range

	if (point_pos != std::string::npos)
		if (point_pos + 1 >= literal.size() || literal[point_pos + 1] == 'f')
			return false;
	
	if (*end == 'f')
	{
		double maxf = static_cast<double>(std::numeric_limits<float>::max());
		if (nb > maxf || nb < -maxf)
			return false;
	}
	
    return true;
}
