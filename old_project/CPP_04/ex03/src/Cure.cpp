/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 12:00:00 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 13:27:59 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/Cure.hpp"
# include "../inc/ICharacter.hpp"
# include <iostream>

Cure::Cure() : AMateria("cure")
{
	std::cout << GREEN << "Cure constructor called." << RESET << std::endl;
}

Cure::Cure(Cure const &other) : AMateria(other)	{}

Cure& Cure::operator=(Cure const &other)
{
	(void)other;
	return *this;
}

Cure::~Cure()
{
	std::cout << GREEN << "Cure destructor called." << RESET << std::endl;
}



AMateria* Cure::clone() const
{
	return new Cure(*this);
}

void Cure::use(ICharacter& target)
{
	std::cout << GREEN << "Cure : \"* heals " << target.getName() << "'s wounds *\"" << RESET << std::endl;
}
