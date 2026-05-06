/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 16:23:21 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/27 15:49:03 by cade-jes         ###   ########.fr       */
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
	int i = rand() % 4;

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
	else if (i == 2)
	{
		std::cout << "Type C." << std::endl;
		return new C;
	}
	else
	{
		std::cout << "Null." << std::endl;
		return NULL;
	}
}

void identify(Base* p)
{
	std::cout << "Identifying type by pointer: ";
	
	if (!p) { std::cout << "Unknown Type" << std::endl; return; }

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
		return ;
	}
	catch (std::exception&)	{}

	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "B" << std::endl;
		return ;
	}
	catch (std::exception&)	{}

	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "C" << std::endl;
		return ;
	}
	catch (std::exception&)	{}

	std::cout << "Unknown Type" << std::endl;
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
