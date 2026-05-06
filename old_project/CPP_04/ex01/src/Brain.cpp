/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 11:42:12 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/12 15:13:31 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Brain.hpp"
# include <iostream>



Brain::Brain()
{
	std::cout << PURPLE << "Brain constructor called." << RESET << std::endl;
	ideas[0] = "a";
	for (int i = 1; i < 100; ++i)
		ideas[i] = ideas[i - 1] + "a";
}

Brain::Brain(const Brain &copie)
{
	for (int i = 0; i < 100; ++i)
		ideas[i] = copie.ideas[i];
}

Brain& Brain::operator=(const Brain &copie)
{
	if (this != &copie)
	{
		for (int i = 0; i < 100; ++i)
			ideas[i] = copie.ideas[i];
	}
	return *this;
}

Brain::~Brain()
{
	std::cout << PURPLE << "Brain Destructor called." << RESET << std::endl;
}



const std::string	Brain::getidea(int index)	const
{
	if (index < 0 || index >= 100)
		return ("index error");
	return ideas[index];
}

void	Brain::setidea(int index, std::string new_idea)
{
	if (index < 0 || index >= 100)
		return ;
	ideas[index] = new_idea;
}