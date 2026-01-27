/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fonction_convert.cpp                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 19:13:40 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/26 13:16:12 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/ScalarConverter.hpp"
# include <cctype>
# include <cstddef>
# include <iostream>
# include <limits>
# include <cstdlib>
# include <cerrno>
# include <iomanip>



static int precisionFromLiteral(std::string s)
{
	if (!s.empty() && s[s.size() - 1] == 'f')
        s.erase(s.size() - 1);

    size_t e = s.find_first_of("eE");
    if (e != std::string::npos)
        s = s.substr(0, e);

    size_t dot = s.find('.');
    if (dot == std::string::npos)
        return 1;

    int frac = (int)s.size() - (int)dot - 1;
    if (frac <= 0) return 1;
    return frac;
}

void	print_result(const std::string &literal, double &nb)
{
	std::cout << "char: ";
	convert_char(nb);
	
	std::cout << "int: ";
	convert_int(nb);

	int prec = precisionFromLiteral(literal);
	std::cout << std::fixed << std::setprecision(prec);
	
	std::cout << "float: ";
	convert_float(nb);
	
	std::cout << "double: " << nb << std::endl;
}



void	convert_char(double &nb)
{
	if (nb < 0 || nb > static_cast<double>(std::numeric_limits<char>::max()))
		std::cout << "impossible" << std::endl;
	
	else if (!std::isprint(static_cast<unsigned char>(nb)))
		std::cout << "Non displayable" << std::endl;

	else
	{
		char c = static_cast<char>(nb);
		std::cout << "'" << c << "'" << std::endl;
	}
}

void	convert_int(double &nb)
{
	if (nb < static_cast<double>(std::numeric_limits<int>::min()) || nb > static_cast<double>(std::numeric_limits<int>::max()))
		std::cout << "impossible" << std::endl;
	else
	{
		int x = static_cast<int>(nb);
		std::cout << x << std::endl;
	}
}

void	convert_float(double &nb)
{
	double maxf = static_cast<double>(std::numeric_limits<float>::max());
	if (nb > maxf || nb < -maxf)
        std::cout << "impossible" << std::endl;
	else
	{
		float x = static_cast<float>(nb);
		std::cout << x << "f" << std::endl;
	}
}
