/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 18:13:18 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/22 14:54:45 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "inc/ScalarConverter.hpp"
# include <iostream>



int	main(int argc, char **argv)
{
	if (argc != 2 || std::string(argv[1]).empty())
	{
		std::cerr << RED BOLD << "Error: " << RESET RED << "Invalid arguments." << RESET << std::endl;
		return 1;
	}

	ScalarConverter::convert(argv[1]);

	return 0;
}
