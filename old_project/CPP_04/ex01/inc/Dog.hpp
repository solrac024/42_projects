/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 12:38:44 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/12 15:17:01 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal
{
	private :
		Brain	*brain;

	public:
		Dog();
		Dog(const Dog& copie);
		Dog &operator=(const Dog& copie);
		~Dog();

		void	makeSound() const;
		const std::string	get_idea(int index)	const;
		void	set_idea(int index, std::string new_idea);
};

#endif