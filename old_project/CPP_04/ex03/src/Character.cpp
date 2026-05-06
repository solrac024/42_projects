/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 12:00:00 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 17:12:14 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/Character.hpp"
# include "../inc/AMateria.hpp"
# include <iostream>

Character::Character() : name("Default")
{
	for (int i = 0; i < 4; i++)
		this->inventory[i] = NULL;
	std::cout << GREY << "Character default constructor called." << RESET << std::endl;
}

Character::Character(std::string const &name) : name(name)
{
	for (int i = 0; i < 4; i++)
		this->inventory[i] = NULL;
	std::cout << GREY << "Character parameterized constructor called." << RESET << std::endl;
}

Character::Character(Character const &other) : name(other.name + "_copy")
{
	for (int i = 0; i < 4; i++)
	{
		if (other.inventory[i])
			this->inventory[i] = other.inventory[i]->clone();
	}
}

Character& Character::operator=(Character const &other)
{
	if (this != &other)
	{
		this->name = other.name + "_copy";
		for (int i = 0; i < 4; i++)
		{
			if (this->inventory[i])
			{
				delete this->inventory[i];
				this->inventory[i] = NULL;
			}
			if (other.inventory[i])
				this->inventory[i] = other.inventory[i]->clone();
		}
	}
	return *this;
}

Character::~Character()
{
	for (int i = 0; i < 4; i++)
	{
		if (this->inventory[i])
		{
			delete this->inventory[i];
			this->inventory[i] = NULL;
		}
	}
	std::cout << GREY << "Character destructor called." << RESET << std::endl;
}



std::string const & Character::getName() const	{ return this->name; }

void Character::equip(AMateria* m, Floor &floor)
{
	if (!m)
		return ;
	for (int i = 0; i < 4; i++)
	{
		if (!this->inventory[i])
		{
			this->inventory[i] = m;
			std::cout << GREY << "Equipped " << m->getType() << " materia in slot " << i << "." << RESET << std::endl;
			return ;
		}
	}
	std::cout << RED << "Inventory full, cannot equip " << m->getType() << " materia." << RESET << std::endl;
	floor.collect(m);
}

void Character::unequip(int idx, Floor &floor)
{
	if (idx < 0 || idx >= 4)
	{
		std::cout << RED << "Invalid index " << idx << " for unequip." << RESET << std::endl;
		return ;
	}
	if (this->inventory[idx])
	{
		std::cout << GREY << "Unequipped " << this->inventory[idx]->getType() << " materia from slot " << idx << "." << RESET << std::endl;
		floor.collect(this->inventory[idx]);
		this->inventory[idx] = NULL;
	}
	else
	{
		std::cout << RED << "No materia to unequip in slot " << idx << "." << RESET << std::endl;
	}
}

void Character::use(int idx, ICharacter& target)
{
	if (idx < 0 || idx >= 4)
	{
		std::cout << RED << "Invalid index " << idx << " for use." << RESET << std::endl;
		return ;
	}
	if (this->inventory[idx])
	{
		this->inventory[idx]->use(target);
	}
	else
	{
		std::cout << RED << "No materia to use in slot " << idx << "." << RESET << std::endl;
	}
}
