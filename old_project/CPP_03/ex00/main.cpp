/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 16:00:48 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 12:07:34 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ClapTrap.hpp"

int	main(void)
{
	std::cout << BOLD << "\n ========== Preparation ==========\n" << RESET << std::endl;

	ClapTrap	test;
	ClapTrap	tests = test;
	ClapTrap	p1("Carlos");
	ClapTrap	p2("Lucie");
	ClapTrap	p3 = p2;
	
	std::cout << "\np1 = " << p1.get_name() << ", p2 = " << p2.get_name() << ", p3 = " << p3.get_name() << ", tests = " << tests.get_name() << "." << std::endl;
	
	std::cout << BOLD << "\n ========== Fight ==========\n" << RESET << std::endl;

	p1.attack(p2.get_name());
	p2.takeDamage(0);
	p2.beRepaired(5);
	std::cout << std::endl;
	std::cout << p1.get_energy() << " energy points left for " << p1.get_name() << "." << std::endl;
	
	std::cout << BOLD << "\n ========== End of the fight ==========\n" << RESET << std::endl;

	return 0;
}
