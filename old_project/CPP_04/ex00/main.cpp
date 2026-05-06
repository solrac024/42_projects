/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 10:34:11 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 11:03:13 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "./inc/Animal.hpp"
# include "./inc/Cat.hpp"
# include "./inc/Dog.hpp"
# include "./inc/WrongAnimal.hpp"
# include "./inc/WrongCat.hpp"
# include "./inc/WrongDog.hpp"
# include <iostream>



int main(void)
{
	std::cout << BOLD << "\n ========== Correct ==========\n" << RESET << std::endl;
	
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << BOLD << "\n ========== Test ==========\n" << RESET << std::endl;

	std::cout << "The type of meta : " << meta->getType() << " and the sound it makes : ";
	meta->makeSound();
	std::cout << RESET << std::endl;
	std::cout << RED << "The type of j : " << j->getType() << " and the sound it makes : ";
	j->makeSound();
	std::cout << RESET << std::endl;
	std::cout << BLUE << "The type of i : " << i->getType() << " and the sound it makes : ";
	i->makeSound();
	std::cout << RESET << std::endl;

	std::cout << BOLD << " ========== Destructor ==========\n" << RESET << std::endl;

	delete meta;
	delete i;
	delete j;
	
	std::cout << std::endl;
	

	
	std::cout << BOLD << "\n\n ========== Incorrect ==========\n" << RESET << std::endl;
	
	const WrongAnimal* meta2 = new WrongAnimal();
	const WrongAnimal* j2 = new WrongDog();
	const WrongAnimal* i2 = new WrongCat();

	std::cout << BOLD << "\n ========== Test ==========\n" << RESET << std::endl;

	std::cout << "The type of meta2 : " << meta2->getType() << " and the sound it makes : ";
	meta2->makeSound();
	std::cout << RESET << std::endl;
	std::cout << RED << "The type of j2 : " << j2->getType() << " and the sound it makes : ";
	j2->makeSound();
	std::cout << RESET << std::endl;
	std::cout << BLUE << "The type of i2 : " << i2->getType() << " and the sound it makes : ";
	i2->makeSound();
	std::cout << RESET << std::endl;

	std::cout << BOLD << " ========== Destructor ==========\n" << RESET << std::endl;

	delete meta2;
	delete i2;
	delete j2;
	
	std::cout << std::endl;

	return 0;
}
