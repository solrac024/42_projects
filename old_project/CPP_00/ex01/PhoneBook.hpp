/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 11:36:34 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/11 16:38:37 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <iostream>
# include <iomanip>
# include <sstream>
# include <cctype>
# include "Contact.hpp"

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class PhoneBook
{
	private :
		Contact	_contacts[8];
		
	public :
		PhoneBook();
		~PhoneBook();

		void	Print_contacts() const;
		int	Print_contact() const;
		int		Add_contact(int& index);
};

bool	is_digits(const std::string &str);

#endif