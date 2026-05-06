/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 14:35:33 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/10 14:58:29 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Harl.hpp"

Harl::Harl() {}

Harl::~Harl() {}

void	Harl::debug()
{
	std::cout << BOLD << "[ DEBUG ]" << RESET << std::endl;
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger.\nI really do!\n" << std::endl;
}

void	Harl::info()
{
	std::cout << BOLD << "[ INFO ]" << RESET << std::endl;
	std::cout << "I cannot believe adding extra bacon costs more money.\nYou didn’t put enough bacon in my burger!\nIf you did, I wouldn’t be asking for more!\n" << std::endl;
}

void	Harl::warning()
{
	std::cout << BOLD << "[ WARNING ]" << RESET << std::endl;
	std::cout << "I think I deserve to have some extra bacon for free.\nI’ve been coming for years, whereas you started working here just last month.\n" << std::endl;
}

void	Harl::error()
{
	std::cout << BOLD << "[ ERROR ]" << RESET << std::endl;
	std::cout << "This is unacceptable!\nI want to speak to the manager now.\n" << std::endl;
}

void	Harl::complain(std::string level)
{
	std::string	keys[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	ptr_fct	fct[4] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

	int i = 0;
	for (; i < 4; ++i)
		if (keys[i] == level)
			break ;
	switch (i)
	{
		case 0:
			(this->*fct[0])();
		case 1:
			(this->*fct[1])();
		case 2:
			(this->*fct[2])();
		case 3:
			(this->*fct[3])();
			break;
		default:
			std::cerr << BOLD << "[ Probably complaining about insignificant problems ]\n" << RESET << std::endl;
			break;
	}
}
