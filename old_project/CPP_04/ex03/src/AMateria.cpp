/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 13:28:12 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 12:44:18 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/AMateria.hpp"
# include <iostream>

AMateria::AMateria(std::string const &type) : type(type)
{
	std::cout << "AMateria constructed called." << std::endl;
}

AMateria::AMateria(AMateria const &other) : type(other.type) {}

AMateria& AMateria::operator=(AMateria const &other)
{
	(void)other;
	return *this;
}

AMateria::~AMateria()
{
	std::cout << "AMateria destructor called." << std::endl;
}



std::string const & AMateria::getType() const	{ return this->type; }

void AMateria::use(ICharacter& target)	{ (void)target; }