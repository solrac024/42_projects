/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 16:23:21 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/26 13:28:44 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "inc/Base.hpp"
# include "inc/A.hpp"
# include "inc/B.hpp"
# include "inc/C.hpp"
# include <iostream>
# include <cstdlib>
# include <ctime>



Base *generate(void)
{
	int i = rand() % 3;

	std::cout << "The generate created a base : ";
	if (i == 0)
	{
		std::cout << "Type A." << std::endl;
		return new A;
	}
	else if (i == 1)
	{
		std::cout << "Type B." << std::endl;
		return new B;
	}
	else
	{
		std::cout << "Type C." << std::endl;
		return new C;
	}
}

void identify(Base* p)
{
	if (!p) { std::cout << "Null\n"; return; }
	
	std::cout << "Identifying type by pointer: ";

	if (dynamic_cast<A*>(p))
		std::cout << "A" << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "B" << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "C" <<  std::endl;
}

void identify(Base& p)
{
	std::cout << "Identifying type by reference: ";

	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "A" << std::endl;
	}
	catch (std::bad_cast&)	{}

	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "B" << std::endl;
	}
	catch (std::bad_cast&)	{}

	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "C" << std::endl;
	}
	catch (std::bad_cast&)	{}
}

int main(void)
{
	std::srand(std::time(NULL));

	std::cout << std::endl;
	
	for (int i = 0; i < 10; i++)
	{
		Base *base = generate();
		if (rand() % 2)
			identify(base);
		else
			identify(*base);
		delete base;
		std::cout << std::endl;
	}

	return 0;
}
