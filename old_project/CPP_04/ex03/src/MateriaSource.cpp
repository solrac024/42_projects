/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 12:00:00 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 16:28:16 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/MateriaSource.hpp"
# include "../inc/AMateria.hpp"
# include <iostream>

MateriaSource::MateriaSource() : count(0)
{
	for (int i = 0; i < 4; i++)
		this->materias[i] = NULL;
	std::cout << PURPLE << "MateriaSource constructor called." << RESET << std::endl;
}

MateriaSource::MateriaSource(MateriaSource const &other) : count(other.count)
{
	for (int i = 0; i < 4; i++)
	{
		if (other.materias[i])
			this->materias[i] = other.materias[i]->clone();
		else
			this->materias[i] = NULL;
	}
}

MateriaSource& MateriaSource::operator=(MateriaSource const &other)
{
	if (this != &other)
	{
		this->count = other.count;
		for (int i = 0; i < 4; i++)
		{
			if (this->materias[i])
			{
				delete this->materias[i];
				this->materias[i] = NULL;
			}
			if (other.materias[i])
				this->materias[i] = other.materias[i]->clone();
		}
	}
	return *this;
}

MateriaSource::~MateriaSource()
{
	for (int i = count - 1; i >= 0; i--)
	{
		if (this->materias[i])
		{
			delete this->materias[i];
			this->materias[i] = NULL;
		}
	}
	std::cout << PURPLE << "MateriaSource destructor called." << RESET << std::endl;
}



void	MateriaSource::learnMateria(AMateria* m, Floor &floor)
{
	if (this->count >= 4 || !m)
	{
		std::cout << RED << "Cannot learn more materias." << RESET << std::endl;
		floor.collect(m);
		return ;
	}
	this->materias[this->count] = m;
	this->count++;
	std::cout << PURPLE << "Learned materia of type : " << m->getType() << "." << RESET << std::endl;
}

AMateria* MateriaSource::createMateria(std::string const &type)
{
	for (int i = 0; i < this->count; i++)
	{
		if (this->materias[i]->getType() == type)
		{
			std::cout << PURPLE << "Creating materia of type : " << type << "." << RESET << std::endl;
			return this->materias[i]->clone();
		}
	}
	std::cout << RED << "Materia of type : " << type << " not found." << RESET << std::endl;
	return NULL;
}
