/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 11:34:02 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/22 14:18:52 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "PhoneBook.hpp"

bool	is_digits(const std::string &str)
{
	if (str.empty())
		return false;

	for (std::size_t i = 0; i < str.size(); ++i)
	{
		if (!std::isdigit(static_cast<unsigned char>(str[i])))
			return false;
	}
	return true;
}

int	main(void)
{
	PhoneBook	phone;
	std::string	str;
	int index = 0;

	while (1)
	{
		std::cout << "\nWhat do you want, sir?" << std::endl;
		if (!std::getline(std::cin, str))
		{
			if (std::cin.eof())
				std::cerr << RED << "\nEOF detected, adding contact cancelled.\n" << RESET << std::endl;
			else
				std::cerr << RED << "\nError reading standard input.\n" << RESET << std::endl;
			return (1);
		}
		if (str == "ADD")
		{
			if (phone.Add_contact(index) == 1)
				return (1);
		}
		else if (str == "SEARCH")
		{
			phone.Print_contacts();
			if (phone.Print_contact() == 1)
				return (1);
		}
		else if (str == "EXIT")
		{
			std::cout << "\nBye.\n" << std::endl;
			break;
		}
		else
			std::cout << "I don't understand your request." << std::endl;
	}
	return (0);
}
