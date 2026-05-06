/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 13:43:54 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/09 10:39:02 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie() : _name("Zombie") {}

Zombie::Zombie(std::string name) : _name(name) {}

Zombie::~Zombie()
{
	std::cout << UNDER << _name << RESET << ": is dead ... again." << std::endl;
}

void	Zombie::announce() const
{
	std::cout << UNDER << _name << RESET << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
