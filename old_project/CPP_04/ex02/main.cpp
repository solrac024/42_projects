/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 10:34:11 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 11:03:53 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "./inc/AAnimal.hpp"
# include "./inc/Cat.hpp"
# include "./inc/Dog.hpp"
# include <iostream>



int main(void)
{
	std::cout << BOLD << "\n ========== Correct ==========\n" << RESET << std::endl;
	
	//const AAnimal* j = new AAnimal();
	const AAnimal* j = new Dog();
	const AAnimal* i = new Cat();

	std::cout << BOLD << "\n ========== Test ==========\n" << RESET << std::endl;

	std::cout << RED << "The type of j : " << j->getType() << " and the sound it makes : ";
	j->makeSound();
	std::cout << RESET << std::endl;
	std::cout << BLUE << "The type of i : " << i->getType() << " and the sound it makes : ";
	i->makeSound();
	std::cout << RESET << std::endl;

	std::cout << BOLD << " ========== Destructor ==========\n" << RESET << std::endl;

	delete i;
	delete j;
	
	std::cout << std::endl;

	return 0;
}
