/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 13:40:42 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/09 10:33:12 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	std::cout << BOLD << "\n =========== stack zombies ========== \n" << RESET << std::endl;
	
	Zombie zombie_1;
	Zombie zombie_2("zombie 2");
	Zombie zombie_3("zombie 3");
	
	zombie_1.announce();
	zombie_2.announce();
	zombie_3.announce();

	std::cout << BOLD << "\n ===== randomChump ===== \n" << RESET << std::endl;

	randomChump("thomas");
	randomChump("wanis");
	
	std::cout << BOLD << "\n =========== heap zombies ========== \n" << RESET << std::endl;
	
	Zombie *heap = newZombie("pikachu");
	heap->announce();
	delete (heap);
	
	std::cout << BOLD << "\n =========== dead zombies ========== \n" << RESET << std::endl;
	
	return (0);
}
