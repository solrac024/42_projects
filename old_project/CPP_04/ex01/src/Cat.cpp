/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 12:38:15 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/12 15:16:40 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/Cat.hpp"
# include <iostream>



Cat::Cat() : Animal()
{
	type = "Cat";
	std::cout << BLUE << "Cat constructor called." << RESET << std::endl;
	brain = new Brain();
}

Cat::Cat(const Cat& copie) : Animal(copie), brain(NULL)
{
	if (copie.brain)
		brain = new Brain(*copie.brain);
	else
		brain = new Brain();
}

Cat&	Cat::operator=(const Cat& copie)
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

Cat::~Cat()
{
	std::cout << BLUE << "Cat Destructor called." << RESET << std::endl;
	delete brain;
}



void	Cat::makeSound() const	{ std::cout << BLUE << "Miaouuu !" << RESET << std::endl; }

const std::string	Cat::get_idea(int index)	const	{ return brain->getidea(index); }

void	Cat::set_idea(int index, std::string new_idea)	{ brain->setidea(index, new_idea); }
