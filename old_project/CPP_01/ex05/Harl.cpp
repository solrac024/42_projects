/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:46:16 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/10 14:50:31 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Harl.hpp"

Harl::Harl() {}

Harl::~Harl() {}

void	Harl::debug()
{
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger.\nI really do!" << std::endl;
}

void	Harl::info()
{
	std::cout << "I cannot believe adding extra bacon costs more money.\nYou didn’t put enough bacon in my burger!\nIf you did, I wouldn’t be asking for more!" << std::endl;
}

void	Harl::warning()
{
	std::cout << "I think I deserve to have some extra bacon for free.\nI’ve been coming for years, whereas you started working here just last month." << std::endl;
}

void	Harl::error()
{
	std::cout << "This is unacceptable!\nI want to speak to the manager now." << std::endl;
}

void	Harl::complain(std::string level)
{
	std::string	keys[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	ptr_fct	fct[4] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

	int i = 0;
	for (; i < 4; ++i)
	{
		if (keys[i] == level)
		{
			(this->*fct[i])();
			break ;
		}
	}
	if (i == 4)
		std::cerr << RED BOLD << "Error :" << RESET RED << "invalide level" << RESET << std::endl;
}
