/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 12:36:58 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/12 15:15:05 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Cat : public Animal
{
	private :
		Brain	*brain;
	
	public:
		Cat();
		Cat(const Cat& copie);
		Cat &operator=(const Cat& copie);
		~Cat();

		void	makeSound() const;
		const std::string	get_idea(int index)	const;
		void	set_idea(int index, std::string new_idea);
};

#endif