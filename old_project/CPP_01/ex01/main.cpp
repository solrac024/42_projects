/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 11:59:02 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/09 10:41:12 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	int N = 10;
	
	std::cout << BOLD << "\n ========== ZombieHorde ========== \n" << RESET << std::endl;
	Zombie *zombies = zombieHorde(N, "Charles");
	
	for (int i = 0; i < N; ++i)
	{
		std::cout << UNDER << "Zombie " << i + 1 << RESET << ": ";
		zombies[i].announce();
	}

	std::cout << BOLD << "\n =========== dead zombies ========== \n" << RESET << std::endl;
	delete[] (zombies);
	std::cout << std::endl;

	return (0);
}
