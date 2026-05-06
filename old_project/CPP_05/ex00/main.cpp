/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 19:08:46 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/27 14:55:15 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Bureaucrat.hpp"
# include <iostream>

int	main(void)
{
	std::cout << "\n ========== Constructors ========== \n" << std::endl;

	Bureaucrat	a("Carlos", 2);
	Bureaucrat	b("Ana", 149);
	Bureaucrat	c(b);
	Bureaucrat	d;
	d = a;

	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << c << std::endl;
	std::cout << d << std::endl;

	std::cout << "\n ========== Increment / Decrement ========== \n" << std::endl;

	try
	{
		a.incrementGrade();
		a.incrementGrade();
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	try
	{
		b.decrementGrade();
		b.decrementGrade();
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	std::cout << std::endl;
	
	std::cout << a << std::endl;
	std::cout << b << std::endl;

	std::cout << std::endl;

	return (0);
}
