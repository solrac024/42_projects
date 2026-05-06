/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 10:34:11 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/14 10:41:42 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "./inc/Animal.hpp"
# include "./inc/Cat.hpp"
# include "./inc/Dog.hpp"
# include <iostream>



int main(void)
{
	std::cout << BOLD << "\n ========== Constructor ==========\n" << RESET << std::endl;

	const Animal* i = new Dog();
	const Animal* j = new Cat();

	std::cout << BOLD << " ========== Destructor ==========\n" << RESET << std::endl;

	delete i;
	delete j;



	std::cout << BOLD << "\n ========== Test Copie ==========\n" << RESET << std::endl;

	Dog* new_dog = new Dog();
	Dog* old_dog = new Dog();


	std::cout << BOLD << "\n ===== Old dog =====\n" << RESET << std::endl;
	
	for (int x = 0; x < 5; ++x)
		std::cout << x << " : " << old_dog->get_idea(x) << std::endl;

	std::cout << std::endl;


	std::cout << BOLD << "\n ===== New dog =====\n" << RESET << std::endl;
	
	new_dog->set_idea(2, "test");
	
	for (int x = 0; x < 5; ++x)
		std::cout << x << " : " << new_dog->get_idea(x) << std::endl;

	std::cout << std::endl;


	std::cout << BOLD << "\n ===== Copie dog =====\n" << RESET << std::endl;
	
	Dog copie(*new_dog);
	
	std::cout << copie.getType() << std::endl;
	for (int x = 0; x < 5; ++x)
		std::cout << x << " : " << copie.get_idea(x) << std::endl;

	std::cout << std::endl;


	std::cout << BOLD << "\n ===== Operator dog =====\n" << RESET << std::endl;

	Dog operat;
	operat = *new_dog;

	std::cout << operat.getType() << std::endl;
	for (int x = 0; x < 5; ++x)
		std::cout << x << " : " << operat.get_idea(x) << std::endl;

	std::cout << std::endl;


	std::cout << BOLD << " ========== Destructor ==========\n" << RESET << std::endl;
	
	delete new_dog;
	delete old_dog;

	std::cout << std::endl;



	std::cout << BOLD << "\n ========== Test Array ==========\n" << RESET << std::endl;

	std::cout << BOLD << " ========== Constructor ==========\n" << RESET << std::endl;

	const	Animal	*array[10];

	for (size_t z = 0; z < 5; z++)
		array[z] = new Cat();
	for (size_t z = 5; z < 10; z++)
		array[z] = new Dog();

	std::cout << BOLD << "\n ========== Verif ==========\n" << RESET << std::endl;

	for (size_t z = 0; z < 10; z++)
	{
		std::cout << "This is a " << array[z]->getType() << std::endl;
		array[z]->makeSound();
	}

	std::cout << BOLD << "\n ========== Destructor ==========\n" << RESET << std::endl;

	for (size_t z = 0; z < 10; z++)
	{
		delete array[z];
	}

	return 0;
}
