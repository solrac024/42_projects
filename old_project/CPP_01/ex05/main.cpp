/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:46:18 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/10 14:34:05 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Harl.hpp"

int	main(void)
{
	std::cout << BOLD << "\n ========== Harl 2.0 ==========\n" << RESET << std::endl;
	Harl	harl;
	harl.complain("DEBUG");
	harl.complain("INFO");
	harl.complain("WARNING");
	harl.complain("ERROR");

	std::cout << BOLD << "\n ========== Error level ==========\n" << RESET << std::endl;
	harl.complain("ERROR ");
	harl.complain("ERRO");

	std::cout << std::endl;
	return (0);
}
