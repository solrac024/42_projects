/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 10:35:55 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/14 10:26:43 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/AAnimal.hpp"
# include <iostream>



AAnimal::AAnimal() : type("Animal")
{
	std::cout << "Animal constructor called." << std::endl;
}

AAnimal::AAnimal(const AAnimal& copie)
{
	*this = copie;
}

AAnimal&	AAnimal::operator=(const AAnimal& copie)
{
	if (this != &copie)
		this->type = copie.type;
	return *this;
}

AAnimal::~AAnimal()
{
	std::cout << "Animal Destructor called." << std::endl;
}



void	AAnimal::makeSound() const	{ std::cout << "Meuh !" << std::endl; }

const std::string	AAnimal::getType(void) const	{ return this->type; }
