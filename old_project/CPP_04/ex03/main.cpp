/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 10:34:11 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 17:14:13 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "inc/Character.hpp"
# include "inc/Ice.hpp"
# include "inc/Cure.hpp"
# include "inc/MateriaSource.hpp"
# include "inc/Floor.hpp"
# include <iostream>

int main(void)
{
	std::cout << BOLD << "\n ========== Constructor ==========\n" << RESET << std::endl;
	
	Character		*player1 = new Character("Carlos");
	Character		*player2 = new Character("Lucie");
	MateriaSource	*source = new MateriaSource();
	Ice				*ice = new Ice();
	Ice				*ice2 = new Ice();
	Cure			*cure = new Cure();
	Cure			*cure2 = new Cure();
	Cure			*cure3 = new Cure();
	Floor			*floor = new Floor();

	std::cout << BOLD << "\n ========== Classic Test ==========\n" << RESET << std::endl;

	source->learnMateria(cure, *floor);
	source->learnMateria(ice, *floor);

	player1->equip(source->createMateria("ice"), *floor);
	player1->equip(source->createMateria("cure"), *floor);

	player1->use(0, *player2);
	player1->use(1, *player2);

	std::cout << BOLD << "\n ========== Unequip Test ==========\n" << RESET << std::endl;

	player1->unequip(0, *floor);
	player1->use(0, *player2);

	std::cout << BOLD << "\n ========== Error Test ==========\n" << RESET << std::endl;

	player1->use(3, *player2);
	player1->unequip(1, *floor);
	source->learnMateria(cure2, *floor);
	source->learnMateria(ice2, *floor);
	source->learnMateria(cure3, *floor);
	player1->equip(source->createMateria("fire"), *floor);
	
	std::cout << BOLD << "\n ========== Destructor ==========\n" << RESET << std::endl;
	
	delete player1;
	delete player2;
	delete source;
	delete floor;

	return 0;
}
