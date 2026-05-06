/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 16:01:55 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 12:04:29 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ClapTrap.hpp"

ClapTrap::ClapTrap() : _name("default"), _health(10), _energy(10), _attack(0)
{
	std::cout << "ClapTrap : Default constructor called." << std::endl;
}

ClapTrap::ClapTrap(const std::string& name) : _name(name), _health(10), _energy(10), _attack(0)
{
	std::cout << "ClapTrap : Default constructor (name) called." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& copie)
{
	std::cout << "ClapTrap : Copy constructor called." << std::endl;
	*this = copie;
}

ClapTrap&	ClapTrap::operator=(const ClapTrap& copie)
{
	std::cout << "ClapTrap : Copy assignment operator called." << std::endl;
	if (this != &copie)
	{
		_name = copie._name;
		_attack = copie._attack;
		_health = copie._health;
		_energy = copie._energy;
	}
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap : Destructor called." << std::endl;
}





void	ClapTrap::attack(const std::string& target)
{
	if (_health == 0)
	{
		std::cout << "ClapTrap : " << _name << " is dead, he can't attack." << std::endl;
		return;
	}
	if (_energy == 0)
	{
		std::cout << "ClapTrap : " << _name << " can't attack (0 energy points)." << std::endl;
		return;
	}
	_energy--;
	std::cout << "ClapTrap : " << _name << " attacks " << target << ", causing " << _attack << " points of damage!" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (_health == 0)
	{
		std::cout << "ClapTrap : " << _name << " is already dead." << std::endl;
		return;
	}
	if (amount >= _health)
		_health = 0;
	else
		_health -= amount;
	std::cout << "ClapTrap : " << _name << " takes " << amount << " damage, hit points now: " << _health << "HP." << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (_health == 0)
	{
		std::cout << "ClapTrap : " << _name << " is dead, he cannot repair." << std::endl;
		return;
	}
	if (_energy == 0)
	{
		std::cout << "ClapTrap : " << _name << " can't repair (0 energy points)." << std::endl;
		return;
	}
	_health += amount;
	_energy--;
	std::cout << "ClapTrap : " << _name << " repairs itself for " << amount << "HP, hit points now: " << _health << "HP." << std::endl;
}





const std::string	ClapTrap::get_name() const	{ return _name; }

unsigned int	ClapTrap::get_health() const	{ return _health; }

unsigned int	ClapTrap::get_energy() const	{ return _energy; }

unsigned int	ClapTrap::get_attack() const	{ return _attack; }
