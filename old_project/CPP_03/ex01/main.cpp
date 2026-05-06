/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 16:00:48 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 12:15:44 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ScavTrap.hpp"

int	main(void)
{
	std::cout << BOLD << "\n ========== Preparation ==========\n" << RESET << std::endl;

	ScavTrap	p1("Carlos");
	ClapTrap	p2("Lucie");
	
	std::cout << "\np1 = " << p1.get_name() << ", p2 = " << p2.get_name() << std::endl;
	
	std::cout << BOLD << "\n ========== Fight ==========\n" << RESET << std::endl;

	for (int i = 0; i < 6; ++i)
	{
		p2.attack(p1.get_name());
		p1.takeDamage(p2.get_attack());
		p2.beRepaired(5);
		std::cout << std::endl;
	}

	p1.guardGate();
	std::cout << std::endl;
	p1.guardGate();
	std::cout << std::endl;
	
	std::cout << p1.get_energy() << " energy points left for " << p1.get_name() << "." << std::endl;
	std::cout << p2.get_energy() << " energy points left for " << p2.get_name() << "." << std::endl;
	
	std::cout << BOLD << "\n ========== End of the fight ==========\n" << RESET << std::endl;

	return 0;
}
