/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 14:57:33 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 17:07:21 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "WrongAnimal.hpp"
# include <iostream>



WrongAnimal::WrongAnimal() : type("Animal")
{
	std::cout << "WrongAnimal constructor called." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& copie)
{
	*this = copie;
}

WrongAnimal&	WrongAnimal::operator=(const WrongAnimal& copie)
{
	if (this != &copie)
		this->type = copie.type;
	return *this;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal Destructor called." << std::endl;
}



void	WrongAnimal::makeSound() const	{ std::cout << "Meuh !" << std::endl; }

const std::string	WrongAnimal::getType(void) const	{ return this->type; }
