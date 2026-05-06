/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:44:46 by cade-jes          #+#    #+#             */
/*   Updated: 2025/12/16 22:12:27 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include <iostream>
# include <cctype>
# include "ClapTrap.hpp"

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class ScavTrap : public ClapTrap
{
	private:
		bool	_guardGate;

	public:
		ScavTrap();
		ScavTrap(const std::string& name);
		ScavTrap(const ScavTrap& copie);
		virtual	~ScavTrap();
		
		ScavTrap	&operator=(const ScavTrap& e);

		void	guardGate();
		void	attack(const std::string& target);
};

#endif