/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 18:08:08 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/30 10:09:51 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "iter.hpp"
# include <cstddef>
# include <iostream>
# include <string>
# include <cctype>




static void	print(const std::string &str)
{
	std::cout << str << std::endl;
}

static void	first_uppercase(std::string &str)
{
	str[0] = std::toupper(static_cast<unsigned char>(str[0]));
	for (size_t i = 1; i < str.size(); i++)
		str[i] = std::tolower(static_cast<unsigned char>(str[i]));
}

static void	plus_1(int &nb)
{
	nb += 1;
}

int	main()
{

	std::cout << BOLD << "\n ========== Test iter with string ==========\n" << RESET << std::endl;
	
	std::string	tab[3] = {"cOUCOU", "je suis la", "qu'es ce que tu fait" };

	std::cout << " ========== Befor iter ==========\n" << std::endl;
	
	for (int i = 0; i < 3; i++)
		std::cout << tab[i] << std::endl;
	std::cout << std::endl;
	
	::iter(tab, 3, first_uppercase);

	std::cout << " ========== After iter ==========\n" << std::endl;
	
	for (int i = 0; i < 3; i++)
		std::cout << tab[i] << std::endl;

		

	std::cout << BOLD << "\n ========== Test iter with const string ==========\n" << RESET << std::endl;

	const std::string	ctab[3] = {"cOUCOU", "je suis la", "qu'es ce que tu fait" };

	iter(ctab, 3, print);
	std::cout << std::endl;

	
	
	std::cout << BOLD << " ========== Test iter with int ==========\n" << RESET << std::endl;
	
	int	nbs[4] = {1, 2, 3, 4};

	std::cout << " ========== Befor iter ==========\n" << std::endl;
	
	for (int i = 0; i < 4; i++)
		std::cout << nbs[i] << std::endl;
	std::cout << std::endl;
	
	::iter(nbs, 4, plus_1);
	
	std::cout << " ========== After iter ==========\n" << std::endl;
	
	for (int i = 0; i < 4; i++)
		std::cout << nbs[i] << std::endl;


		
	std::cout << std::endl;
	
	return 0;
}
