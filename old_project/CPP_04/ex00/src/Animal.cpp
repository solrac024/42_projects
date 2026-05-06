/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 10:35:55 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 17:07:05 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Animal.hpp"
# include <iostream>



Animal::Animal() : type("Animal")
{
	std::cout << "Animal constructor called." << std::endl;
}

Animal::Animal(const Animal& copie)
{
	*this = copie;
}

Animal&	Animal::operator=(const Animal& copie)
{
	if (this != &copie)
		this->type = copie.type;
	return *this;
}

Animal::~Animal()
{
	std::cout << "Animal Destructor called." << std::endl;
}



void	Animal::makeSound() const	{ std::cout << "Meuh !" << std::endl; }

const std::string	Animal::getType(void) const	{ return this->type; }
