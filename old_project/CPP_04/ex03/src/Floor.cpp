/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Floor.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 15:20:53 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 17:07:51 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/Floor.hpp"
# include "../inc/AMateria.hpp"
# include <iostream>

Floor::Floor() : current_size(0)
{
	for (int i = 0; i < MAX_SIZE; i++)
		this->materias[i] = NULL;
	std::cout << "Floor constructor called." << std::endl;
}

Floor::Floor(Floor const & other) : current_size(other.current_size)
{
	for (int i = 0; i < MAX_SIZE; i++)
	{
		if (other.materias[i])
			this->materias[i] = other.materias[i];
		else
			this->materias[i] = NULL;
	}
}

Floor& Floor::operator=(Floor const & other)
{
	if (this != &other)
	{
		this->current_size = other.current_size;
		for (int i = 0; i < MAX_SIZE; i++)
		{
			if (other.materias[i])
				this->materias[i] = other.materias[i];
			else
				this->materias[i] = NULL;
		}
	}
	return *this;
}

Floor::~Floor()
{
	for (int i = 0; i < current_size; i++)
	{
		if (this->materias[i])
		{
			delete this->materias[i];
			this->materias[i] = NULL;
		}
	}
	std::cout << "Floor destructor called." << std::endl;
}



void Floor::collect(AMateria *materia)
{
	if (current_size >= MAX_SIZE)
	{
		std::cout << RED << "Floor is full, cannot collect more materias." << RESET << std::endl;
		delete materia;
		return ;
	}
	this->materias[current_size] = materia;
	current_size++;
	std::cout << "Collected a materia on the floor. Current size: " << current_size << "." << std::endl;
}
