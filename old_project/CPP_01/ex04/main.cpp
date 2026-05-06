/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 18:12:15 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/09 11:19:15 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "copy.hpp"

void	msg_error(const std::string &s1 = "", const std::string &s2 = "", const std::string &s3 = "")
{
	std::cerr << RED BOLD << "Error" << RESET RED;
	if (!s1.empty())
		std::cerr << ": " << s1;
	if (!s2.empty())
		std::cerr << ": " << s2;
	if (!s3.empty())
		std::cerr << ": " << s3;
	std::cerr << RESET << std::endl;
}

void	change(std::ifstream &file, std::ofstream &replace, char **argv)
{
	std::string	s1 = std::string(argv[2]), s2 = std::string(argv[3]);
	std::string	line;
	while (std::getline(file, line))
	{
		size_t	index = line.find(s1);
		std::string	new_line;
		while (index != std::string::npos)
		{
			new_line += line.substr(0, index);
			new_line += s2;
			line = line.substr(index + s1.size());
			index = line.find(s1);
		}
		new_line += line;
		replace << new_line << std::endl;
	}
}

int	main(int argc, char **argv)
{
	if (argc != 4)
		return (msg_error("invalides arguments"), 2);
	if (argv[1][0] == 0 || argv[2][0] == 0 || argv[3][0] == 0)
		return (msg_error("empty arguments"), 2);

	std::ifstream	file(argv[1]);
	if (!file.is_open())
		return (msg_error("Unable to open file", argv[1]), 1);

	std::string	new_file = std::string(argv[1]) + ".replace";
	std::ofstream	replace(new_file.c_str());
	if (!replace.is_open())
		return (msg_error("Unable to write in the file", new_file), 1);

	change(file, replace, argv);

	return (0);
}
