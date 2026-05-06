/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 13:21:24 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/09 17:59:00 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include "Weapon.hpp"
# include <iostream>
# include <cctype>

class	HumanA
{
	private :
		std::string		_name;
		Weapon			&_weapon;
		static Weapon	_defaultweapon;

	public :
		HumanA();
		HumanA(std::string name);
		HumanA(Weapon &weapon);
		HumanA(std::string name, Weapon &weapon);
		~HumanA();

		void	attack();
};

#endif