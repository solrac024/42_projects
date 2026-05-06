/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 13:03:29 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/09 10:42:50 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include <cctype>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

int	main(void)
{
	std::string	string = "HI THIS IS BRAIN";
	std::string	*stringPTR = &string;
	std::string	&stringREF = string;

	std::cout << BOLD << "\n ===== memory address ===== \n" << RESET << std::endl;
	std::cout << "string : " << &string << "\nstringPTR : " << stringPTR << "\nstringREF : " << &stringREF << RESET << std::endl;
	
	std::cout << BOLD << "\n ===== value ===== \n" << RESET << std::endl;
	std::cout << "string : " << string << "\nstringPTR : " << *stringPTR << "\nstringREF : " << stringREF << "\n" << RESET << std::endl;

	return (0);
}
