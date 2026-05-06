/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 19:08:46 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/27 14:56:36 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "inc/Bureaucrat.hpp"
# include "inc/Form.hpp"
# include <iostream>

int	main(void)
{
	std::cout << "\n ========== Constructors ========== \n" << std::endl;

	Bureaucrat	a("Carlos", 2);
	Bureaucrat	b("Ana", 149);
	Form		f1("Form1", 1, 50);

	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << f1 << std::endl;

	std::cout << "\n ========== Signing Forms ========== \n" << std::endl;
	
	try 
	{
		a.addasignForm(f1);
	}
	catch (std::exception &e) 
	{
		std::cout << e.what() << std::endl;
	}

	std::cout << std::endl;
	
	std::cout << f1 << std::endl;
	
	std::cout << std::endl;
	
	a.incrementGrade();

	std::cout << std::endl;

	try 
	{
		a.addasignForm(f1);
	}
	catch (std::exception &e) 
	{
		std::cout << e.what() << std::endl;
	}

	std::cout << std::endl;

	std::cout << f1 << std::endl;

	std::cout << std::endl;

	return (0);
}
