/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 22:45:12 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/16 23:03:44 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
	_health = 100;
	_energy = 100;
	_attack = 30;
	std::cout << RED << "FragTrap : Default constructor called." << RESET << std::endl;
}

FragTrap::FragTrap(const std::string& name) : ClapTrap(name)
{
	_health = 100;
	_energy = 100;
	_attack = 30;
	std::cout << RED << "FragTrap : Default constructor (name) called." << RESET << std::endl;
}

FragTrap::FragTrap(const FragTrap& copie) : ClapTrap(copie)
{
	std::cout << RED << "FragTrap : Copy constructor called." << RESET << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << RED << "FragTrap : Destructor called." << RESET << std::endl;
}

FragTrap&	FragTrap::operator=(const FragTrap& copie)
{
	if (this != &copie)
	{
		ClapTrap::operator=(copie);
	}
	std::cout << RED << "FragTrap : Copy assignment operator called." << RESET << std::endl;
	return *this;
}

void	FragTrap::highFivesGuys(void)
{
	if (_health == 0)
	{
		std::cout << RED << "FragTrap : " << _name << " is dead, he can't raise his hand or be positive" << RESET << std::endl;
		return;
	}
	std::cout << RED << "FragTrap : " << _name << " requests a positive high five! ✋" << RESET << std::endl;
}
