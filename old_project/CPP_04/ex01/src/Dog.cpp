/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 12:39:31 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/13 10:03:25 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/Dog.hpp"
# include <iostream>



Dog::Dog() : Animal()
{
	this->type = "Dog";
	std::cout << RED << "Dog constructor called." << RESET << std::endl;
	brain = new Brain();
}

Dog::Dog(const Dog& copie) : Animal(copie), brain(NULL)
{
	if (copie.brain)
		brain = new Brain(*copie.brain);
	else
		brain = new Brain();
}

Dog&	Dog::operator=(const Dog& copie)
{
	if (this != &copie)
	{
		type = copie.type;
		if (!brain)
			brain = new Brain();
		*brain = *copie.brain;
	}
	return *this;
}

Dog::~Dog()
{
	std::cout << RED << "Dog Destructor called." << RESET << std::endl;
	delete brain;
}



void	Dog::makeSound() const	{ std::cout << RED << "wouafff !" << RESET << std::endl; }

const std::string	Dog::get_idea(int index)	const	{ return brain->getidea(index); }

void	Dog::set_idea(int index, std::string new_idea)	{ brain->setidea(index, new_idea); }