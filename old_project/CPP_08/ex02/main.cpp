/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 14:21:21 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/29 16:28:50 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "MutantStack.hpp"
# include <iostream>



void	title(const std::string &str)
{
	std::cout << BOLD << "\n==================================================\n";
	std::cout << str << "\n";
	std::cout << "==================================================\n" << RESET << std::endl;
}

int main()
{
	title("1.) Test MutantStack with int");

	MutantStack<int> mstack;

	mstack.push(5);
	mstack.push(17);

	std::cout << "top of the Mutanstack: " << mstack.top() << std::endl;
	mstack.pop();

	std::cout << "size of the Mutanstack after pop: " << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	std::cout << "inside of MutantStack: " << std::endl;
	
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();

	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}


	
	title("2.) Test MutantStack with std::string");

	MutantStack<std::string> mstack_str;
	mstack_str.push("Hello ");
	mstack_str.push("World ");
	mstack_str.push("!!!");

	std::cout << "top of the Mutanstack: " << mstack_str.top() << std::endl;
	mstack_str.pop();

	std::cout << "size of the Mutanstack after pop: " << mstack_str.size() << std::endl;
	
	std::cout << "inside of MutantStack: " << std::endl;

	MutantStack<std::string>::iterator it_str = mstack_str.begin();
	MutantStack<std::string>::iterator ite_str = mstack_str.end();

	while (it_str != ite_str)
	{
		std::cout << *it_str << std::endl;
		++it_str;
	}



	std::cout << std::endl;
	
	return 0;
}