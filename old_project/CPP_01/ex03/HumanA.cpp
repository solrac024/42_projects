/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 13:21:22 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/09 10:51:53 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "HumanA.hpp"

Weapon HumanA::_defaultweapon("nothing");

HumanA::HumanA(void) : _name("HumanA"), _weapon(_defaultweapon) {}

HumanA::HumanA(std::string name) : _name(name), _weapon(_defaultweapon) {}

HumanA::HumanA(Weapon &weapon) : _name("HumanA"), _weapon(weapon) {}

HumanA::HumanA(std::string name, Weapon &weapon) : _name(name), _weapon(weapon) {}

HumanA::~HumanA(void) {}

void	HumanA::attack(void)
{
	std::cout << _name << " attacks with their " << _weapon.getType() << std::endl;
}
