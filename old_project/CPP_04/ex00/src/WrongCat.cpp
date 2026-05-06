/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 14:57:52 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 17:07:25 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "WrongCat.hpp"
# include <iostream>



WrongCat::WrongCat() : WrongAnimal()
{
	this->type = "Cat";
	std::cout << BLUE << "WrongCat constructor called." << RESET << std::endl;
}

WrongCat::WrongCat(const WrongCat& copie)
{
	*this = copie;
}

WrongCat&	WrongCat::operator=(const WrongCat& copie)
{
	if (this != &copie)
		this->type = copie.type;
	return *this;
}

WrongCat::~WrongCat()
{
	std::cout << BLUE << "WrongCat Destructor called." << RESET << std::endl;
}



void	WrongCat::makeSound() const	{ std::cout << BLUE << "Miaouuu !" << RESET << std::endl; }
