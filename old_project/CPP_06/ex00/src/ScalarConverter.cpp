/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 18:16:34 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/22 15:28:20 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/ScalarConverter.hpp"
# include <iostream>



ScalarConverter::ScalarConverter()	{}

ScalarConverter::ScalarConverter(const ScalarConverter &other)	{ (void)other; }

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other)
{
	(void)other;
	return (*this);
}

ScalarConverter::~ScalarConverter()	{}



void	ScalarConverter::convert(const std::string &literal)
{
	if (execption(literal))
		return ;

	double nb;
	if (!(verif_value(literal, nb)))
	{
		std::cerr << RED BOLD << "Error: " << RESET RED << "Invalid input." << RESET << std::endl;
		return ;
	}

	print_result(literal, nb);
}
