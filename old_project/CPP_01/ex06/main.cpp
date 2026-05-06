/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 14:35:28 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/10 14:58:24 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Harl.hpp"

int	main(int argc, char **argv)
{
	std::cout << BOLD << "\n ========== Harl filter ==========\n" << RESET << std::endl;
	if (argc != 2)
		return (std::cerr << BOLD << "[ Strange he stopped complaining ]\n" << RESET << std::endl, 2);
	Harl	harl;
	harl.complain(std::string(argv[1]));
	return (0);
}
