/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 10:28:20 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/27 16:40:14 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Array.hpp"
# include <iostream>

static void title(const std::string &t)
{
	std::cout << BOLD << "\n============================================================\n";
	std::cout << t << "\n";
	std::cout << "============================================================\n" << RESET <<  std::endl;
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
	
	std::cout << std::endl;
		
	return 0;
}

/* #include <iostream>
#include "Array.hpp"
#include <cstdlib>

#define MAX_VAL 750
int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;//
    return 0;
} */
