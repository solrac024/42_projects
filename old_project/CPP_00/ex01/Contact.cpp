/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 11:38:20 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/11 16:04:42 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Contact.hpp"

Contact::Contact()	{}

Contact::~Contact()	{}

void	Contact::SetContact(const std::string& first_name, const std::string& last_name, const std::string& nickname, const std::string& phone_number, const std::string& darkest_secret)
{
	Contact::_first_name = first_name;
	Contact::_last_name = last_name;
	Contact::_nickname = nickname;
	Contact::_phone_number = phone_number;
	Contact::_darkest_secret = darkest_secret;
}

const std::string	Contact::format_column(const std::string& str) const
{
	if (str.size() > 10)
		return str.substr(0, 9) + ".";
	else
		return str;
}

void	Contact::Print_contact_line() const
{
	std::cout << "|" << std::setw(10) << format_column(_first_name);
	std::cout << "|" << std::setw(10) << format_column(_last_name);
	std::cout << "|" << std::setw(10) << format_column(_nickname);
	std::cout << "|" << std::endl;
}

void	Contact::Print_contact() const
{
	std::cout << UNDER << "first name" << RESET << "     : " << _first_name << std::endl;
	std::cout << UNDER << "last name" << RESET << "      : " << _last_name << std::endl;
	std::cout << UNDER << "nickname" << RESET << "       : " << _nickname << std::endl;
	std::cout << UNDER << "phone number" << RESET << "   : " << _phone_number << std::endl;
	std::cout << UNDER << "darkest secret" << RESET << " : " << _darkest_secret << std::endl;
}
