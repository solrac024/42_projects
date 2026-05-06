/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 16:00:48 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 12:33:49 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ScavTrap.hpp"
# include "FragTrap.hpp"

int	main(void)
{
	std::cout << BOLD << "\n ========== Preparation ==========\n" << RESET << std::endl;

	ScavTrap	p1("Carlos");
	ClapTrap	p2("Lucie");
	FragTrap	p3("Fraggy");
	
	std::cout << "\np1 = " << p1.get_name() << ", p2 = " << p2.get_name() << ", p3 = " << p3.get_name() << "." << std::endl;
	
	std::cout << BOLD << "\n ========== Fight ==========\n" << RESET << std::endl;

	for (int i = 0; i < 5; ++i)
	{
		p3.attack(p1.get_name());
		p1.takeDamage(p3.get_attack());
		p2.beRepaired(5);
		p3.highFivesGuys();
		std::cout << std::endl;
	}

	p1.guardGate();
	std::cout << std::endl;
	p1.guardGate();
	std::cout << std::endl;
	
	std::cout << p1.get_energy() << " energy points left for " << p1.get_name() << "." << std::endl;
	std::cout << p2.get_energy() << " energy points left for " << p2.get_name() << "." << std::endl;
	std::cout << p3.get_energy() << " energy points left for " << p3.get_name() << "." << std::endl;
	
	std::cout << BOLD << "\n ========== End of the fight ==========\n" << RESET << std::endl;

	return 0;
}
