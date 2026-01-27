/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 10:28:20 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/24 17:54:18 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Array.hpp"
# include <iostream>

static void title(const std::string &t)
{
	std::cout << BOLD << "\n============================================================\n";
	std::cout << t << "\n";
	std::cout << "============================================================" << RESET <<  std::endl;
}

int	main()
{
	title("1.) Test with array int");

	Array<int> a(5);
	
	for (unsigned int i = 0; i < a.size(); ++i)
		std::cout << a[i] << std::endl;

	std::cout << std::endl;
	
	a[0] = 1;
	a[1] = 2;
	a[2] = 3;
	a[3] = 4;
	a[4] = 5;

	for (unsigned int i = 0; i < a.size(); ++i)
		std::cout << a[i] << std::endl;


		
	title("2.) Test with array string");

	Array<std::string> b(3);
	
	for (unsigned int i = 0; i < b.size(); ++i)
		std::cout << b[i] << std::endl;
	
	b[0] = "je";
	b[1] = " suis";
	b[2] = " la";
	
	for (unsigned int i = 0; i < b.size(); ++i)
		std::cout << b[i] << std::endl;

	Array<std::string> copy(b);

	std::cout << "copy : ";

	for (unsigned int i = 0; i < b.size(); ++i)
		std::cout << b[i];

	std::cout << "\n" << std::endl;

	std::cout << "modif copy : " << std::endl;
	
	copy[2] = " pas la!";

	for (unsigned int i = 0; i < b.size(); ++i)
		std::cout << "Original: \"" << b[i]<< "\" and the copy: \"" << copy[i] << "\"" << std::endl;



	title("3.) Test with array const string");

	Array<const std::string> c(5);
	for (unsigned int i = 0; i < c.size(); ++i)
		std::cout << c[i] << std::endl;

	//c[0] = "je suis la";
	
	std::cout << std::endl;
		
	return 0;
}
