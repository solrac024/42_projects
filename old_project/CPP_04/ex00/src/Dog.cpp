/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 12:39:31 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/13 10:03:37 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Dog.hpp"
# include <iostream>



Dog::Dog() : Animal()
{
	this->type = "Dog";
	std::cout << RED << "Dog constructor called." << RESET << std::endl;
}

Dog::Dog(const Dog& copie)
{
	*this = copie;
}
Dog&	Dog::operator=(const Dog& copie)
{
	if (this != &copie)
		this->type = copie.type;
	return *this;
}

Dog::~Dog()
{
	std::cout << RED << "Dog Destructor called." << RESET << std::endl;
}



void	Dog::makeSound() const	{ std::cout << RED << "wouafff !" << RESET << std::endl; }
