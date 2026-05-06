/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongDog.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 14:58:05 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/13 10:03:48 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "WrongDog.hpp"
# include <iostream>



WrongDog::WrongDog() : WrongAnimal()
{
	this->type = "Dog";
	std::cout << RED << "WrongDog constructor called." << RESET << std::endl;
}

WrongDog::WrongDog(const WrongDog& copie)
{
	*this = copie;
}
WrongDog&	WrongDog::operator=(const WrongDog& copie)
{
	if (this != &copie)
		this->type = copie.type;
	return *this;
}

WrongDog::~WrongDog()
{
	std::cout << RED << "WrongDog Destructor called." << RESET << std::endl;
}



void	WrongDog::makeSound() const	{ std::cout << RED << "wouafff !" << RESET << std::endl; }
