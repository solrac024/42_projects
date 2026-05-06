/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 11:08:54 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/30 10:15:42 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "easyfind.hpp"
# include <iostream>
# include <string>
# include <vector>
# include <list>
# include <deque>
# include <stdexcept>



void	title(const std::string &str)
{
	std::cout << BOLD << "\n==================================================\n";
	std::cout << str << "\n";
	std::cout << "==================================================\n" << RESET << std::endl;
}

int	main()
{
	std::vector<int>	first;
	std::list<int>		second;
	std::deque<int>		third;

	title("1.) Test with vector");
	
	first.push_back(2);
	first.push_back(4);
	first.push_back(6);
	
	for (size_t i = 1; i < 7; ++i)
	{
		try
		{
			std::cout << *easyfind(first, i) << std::endl;
		}
		catch (const std::out_of_range& e)
		{
			std::cerr << RED BOLD << "Error: " << RESET RED << e.what() << RESET << std::endl;
		}
	}


	
	title("2.) Test with list");

	second.push_back(2);
	second.push_back(4);
	second.push_back(6);
	
	for (size_t i = 1; i < 7; ++i)
	{
		try
		{
			std::cout << *easyfind(second, i) << std::endl;
		}
		catch (const std::out_of_range& e)
		{
			std::cerr << RED BOLD << "Error: " << RESET RED << e.what() << RESET << std::endl;
		}
	}


	
	title("3.) Test with deque");
	
	third.push_back(2);
	third.push_back(4);
	third.push_back(6);
	
	for (size_t i = 1; i < 7; ++i)
	{
		try
		{
			std::cout << *easyfind(third, i) << std::endl;
		}
		catch (const std::out_of_range& e)
		{
			std::cerr << RED BOLD << "Error: " << RESET RED << e.what() << RESET << std::endl;
		}
	}


	
	std::cout << std::endl;
	return 0;
}