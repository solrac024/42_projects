/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 12:38:15 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 17:07:14 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Cat.hpp"
# include <iostream>



Cat::Cat() : Animal()
{
	this->type = "Cat";
	std::cout << BLUE << "Cat constructor called." << RESET << std::endl;
}

Cat::Cat(const Cat& copie)
{
	*this = copie;
}

Cat&	Cat::operator=(const Cat& copie)
{
	if (this != &copie)
		this->type = copie.type;
	return *this;
}

Cat::~Cat()
{
	std::cout << BLUE << "Cat Destructor called." << RESET << std::endl;
}



void	Cat::makeSound() const	{ std::cout << BLUE << "Miaouuu !" << RESET << std::endl; }
