/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 10:07:34 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/22 13:46:15 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>

std::string	uppercase(const std::string& str)
{
	std::string	dst(str.size(), '\0');

	for (std::size_t i = 0; i < str.size(); ++i)
		dst[i] = (std::toupper((str[i])));
	return (dst);
}

int	main(int argc, char **argv)
{
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	else
	{	
		for (int i = 1; i < argc; ++i)
			std::cout << uppercase(argv[i]);
		std::cout << std::endl;
	}
	return (0);
}
