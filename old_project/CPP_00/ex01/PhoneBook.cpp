/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 11:38:36 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/22 14:15:00 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "PhoneBook.hpp"

PhoneBook::PhoneBook()	{}

PhoneBook::~PhoneBook()	{}

void	PhoneBook::Print_contacts() const
{
	std::cout << "\n---------------------------------------------" << std::endl;
	std::cout << "|                " << BOLD << "My PhoneBook" << RESET << "               |" << std::endl;
	std::cout << "---------------------------------------------" << std::endl;
	for (int i = 0; i < 8; ++i)
	{
		std::cout << "|         " << i;
		this->_contacts[i].Print_contact_line();
		std::cout << "---------------------------------------------" << std::endl;
	}
	std::cout << std::endl;
}

int	PhoneBook::Print_contact() const
{
	while (1)
	{
		std::cout << "Which contact would you like to see in more detail?" << std::endl;
		
		std::string	str;
		if (!std::getline(std::cin, str))
		{
			if (std::cin.eof())
				std::cerr << RED << "\nEOF detected, adding contact cancelled.\n" << RESET << std::endl;
			else
				std::cerr << RED << "\nError reading standard input.\n" << RESET << std::endl;
			return (1);
		}

		std::stringstream ss(str);
		if (ss.fail() || !is_digits(str))
		{
			std::cout << "I don't understand your request." << std::endl;
			continue ;
		}

		int n;
		ss >> n;
		for (int i = 0; i < 8; ++i)
			if (i == n)
				return (this->_contacts[i].Print_contact(), 0);
		std::cout << "I don't understand your request." << std::endl;
	}
}

bool is_printable_ascii(const std::string& str)
{
	for (std::string::size_type i = 0; i < str.size(); ++i)
	{
		if (str[i] < 32 || str[i] > 126)
			return (false);
	}
    return (true);
}

int	PhoneBook::Add_contact(int& index)
{
	std::string	instruction[5] = {"first name     : ", "last name      : ", "nickname       : ", "phone number   : ", "darkest secret : "};
	std::string	new_contact[5];

	for (int i = 0; i < 5; ++i)
	{
		std::cout << instruction[i];
		if (!std::getline(std::cin, new_contact[i]))
		{
			if (std::cin.eof())
				std::cerr << RED << "\nEOF detected, adding contact cancelled.\n" << RESET << std::endl;
			else
				std::cerr << RED << "\nError reading standard input.\n" << RESET << std::endl;
			return (1);
		}
		if (new_contact[i].empty())
		{
			std::cout << "The field cannot be empty. Please try again." << std::endl;
			i--;
			continue;
		}
		if (!is_printable_ascii(new_contact[i]))
		{
			std::cout << "The character / characters you entered are not valid. Please try again." << std::endl;
			i--;
			continue;
		}
		if (i == 3 && !is_digits(new_contact[i]))
		{
			std::cout << "A phone number only has numbers. Please try again." << std::endl;
			i--;
		}
	}
	this->_contacts[index].SetContact(new_contact[0], new_contact[1], new_contact[2], new_contact[3], new_contact[4]);
	index++;
	if (index > 7)
		index = 0;
	return (0);
}
