/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:44:16 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 11:58:55 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	_health = 100;
	_energy = 50;
	_attack = 20;
	_guardGate = false;
	std::cout << PURPLE << "ScavTrap : Default constructor called." << RESET << std::endl;
}

ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name)
{
	_health = 100;
	_energy = 50;
	_attack = 20;
	_guardGate = false;
	std::cout << PURPLE << "ScavTrap : Default constructor (name) called." << RESET << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& copie) : ClapTrap(copie)
{
	_guardGate = copie._guardGate;
	std::cout << PURPLE << "ScavTrap : Copy constructor called." << RESET << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << PURPLE << "ScavTrap : Destructor called." << RESET << std::endl;
}

ScavTrap&	ScavTrap::operator=(const ScavTrap& copie)
{
	if (this != &copie)
	{
		ClapTrap::operator=(copie);
		_guardGate = copie._guardGate;
	}
	std::cout << PURPLE << "ScavTrap : Copy assignment operator called." << RESET << std::endl;
	return *this;
}





void	ScavTrap::guardGate()
{
	if (_health == 0)
	{
		std::cout << PURPLE << "ScavTrap : " << _name << " is dead, he cannot switch to Gatekeeper mode." << RESET << std::endl;
		return;
	}
	if (_guardGate == true)
	{
		std::cout << PURPLE << "ScavTrap : " << _name << " is already in Gatekeeper mode." << RESET << std::endl;
		return;
	}
	_guardGate = true;
	std::cout << PURPLE << "ScavTrap : " << _name << " is now in Gatekeeper mode." << RESET << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
	if (_health == 0)
	{
		std::cout << PURPLE << "ScavTrap : " << _name << " is dead, he can't attack." << RESET << std::endl;
		return;
	}
	if (_energy == 0)
	{
		std::cout << PURPLE << "ScavTrap : " << _name << " can't attack (0 energy points)." << RESET << std::endl;
		return;
	}
	_energy--;
	std::cout << PURPLE << "ScavTrap : " << _name << " attacks " << target << ", causing " << _attack << " points of damage!" << RESET << std::endl;
}
