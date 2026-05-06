/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 10:36:33 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 16:26:27 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <string>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class Animal
{
	protected:
		std::string	type;

	public:
		Animal();
		Animal(const Animal& copie);
		Animal &operator=(const Animal& copie);
		virtual ~Animal();

		virtual void	makeSound() const;
		const std::string	getType(void) const;
};

#endif