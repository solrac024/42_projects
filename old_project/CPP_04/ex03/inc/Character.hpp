/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 12:00:00 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 17:13:33 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

#include "Floor.hpp"
# include "ICharacter.hpp"
# include <string>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define GREEN	"\033[0;32m"
# define GREY	"\033[0;37m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class AMateria;
class Floor;

class Character : public ICharacter
{
	private:
		std::string	name;
		AMateria*	inventory[4];

	public:
		Character();
		Character(std::string const &name);
		Character(Character const &other);
		Character& operator=(Character const &other);
		virtual ~Character();

		virtual std::string const & getName() const;
		virtual void equip(AMateria* m, Floor &floor);
		virtual void unequip(int idx, Floor &floor);
		virtual void use(int idx, ICharacter& target);
};

#endif
