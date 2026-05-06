/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 13:21:33 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/09 17:39:12 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Weapon.hpp"

Weapon::Weapon(void) : _type("nothing") {}

Weapon::Weapon(std::string type) : _type(type) {}

Weapon::~Weapon(void) {}

void	Weapon::setType(std::string type)
{
	_type = type;
}

const std::string	&Weapon::getType(void) const
{
	return (_type);
}
