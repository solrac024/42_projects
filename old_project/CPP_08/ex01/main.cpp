/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 13:52:43 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/30 10:22:15 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Span.hpp"
# include <iostream>
# include <algorithm>
# include <cstdlib>
# include <ctime>
# include <vector>
# include <list>
# include <deque>

void	title(const std::string &str)
{
	std::cout << BOLD << "\n==================================================\n";
	std::cout << str << "\n";
	std::cout << "==================================================\n" << RESET << std::endl;
}

void	generator_v(std::vector<int> &vec, size_t n, int max, int min)
{
	for (size_t i = 0; i < n; i++)
		vec.push_back(min + (rand() % (max - min + 1)));
}

void	generator_l(std::list<int> &vec, size_t n, int max, int min)
{
	for (size_t i = 0; i < n; i++)
		vec.push_back(min + (rand() % (max - min + 1)));
}



int	main()
{
	title("1.) Test normal vector");

	srand(static_cast<unsigned int>(time(0)));

	Span sp = Span(1000);
	std::vector<int> vec;
	vec.reserve(1000);
	
	generator_v(vec, 1000, 2000, -2000);
	sp.addNumbers(vec.begin(), vec.end());

	std::sort(vec.begin(), vec.end());

	std::cout << "vec max : " << vec.back() << " et vec min : " << vec.front() << " = " << vec.back() - vec.front() << std::endl;
	
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;


	
	title("2.) Error addnumber");
	
	try{
		sp.addNumber(5);
	}
	catch (std::exception &e)
	{
		std::cout << RED BOLD << "Error: " << RESET RED << e.what() << RESET << std::endl;
	}

	
	
	title("3.) Error addnumbers");
	
	try{
		sp.addNumbers(vec.begin(), vec.end());
	}
	catch (std::exception &e)
	{
		std::cout << RED BOLD << "Error: " << RESET RED << e.what() << RESET << std::endl;
	}



	title("4.) Test normal vector and list");
	
	Span sp_2 = Span(1000);
	std::vector<int> vec_2;
	std::list<int> lis;
	
	vec_2.reserve(500);
	
	generator_v(vec_2, 500, 100, 0);
	generator_l(lis, 500, 2000, 1900);
	sp_2.addNumbers(vec_2.begin(), vec_2.end());
	sp_2.addNumbers(lis.begin(), lis.end());

	std::cout << sp_2.shortestSpan() << std::endl;
	std::cout << sp_2.longestSpan() << std::endl;

	
	
	std::cout << std::endl;
	
	return 0;
}