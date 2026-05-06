/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 15:19:04 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/10 17:24:18 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <string>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class WrongAnimal
{
	protected:
		std::string	type;

	public:
		WrongAnimal();
		WrongAnimal(const WrongAnimal& copie);
		WrongAnimal &operator=(const WrongAnimal& copie);
		virtual	~WrongAnimal();

		void	makeSound() const;
		const std::string	getType(void) const;
};

#endif