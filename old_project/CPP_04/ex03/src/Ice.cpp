/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 12:00:00 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 13:28:19 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/Ice.hpp"
# include "../inc/ICharacter.hpp"
# include <iostream>

Ice::Ice() : AMateria("ice")
{
	std::cout << BLUE << "Ice constructor called." << RESET << std::endl;
}

Ice::Ice(Ice const &other) : AMateria(other)	{}

Ice& Ice::operator=(Ice const &other)
{
	(void)other;
	return *this;
}

Ice::~Ice()
{
	std::cout << BLUE << "Ice destructor called." << RESET << std::endl;
}



AMateria* Ice::clone() const
{
	return new Ice(*this);
}

void Ice::use(ICharacter& target)
{
	std::cout << BLUE << "Ice : \"* shoots an ice bolt at " << target.getName() << " *\"" << RESET << std::endl;
}
