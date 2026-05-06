/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 13:26:45 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 15:55:43 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
# define AMATERIA_HPP

# include <string>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define GREEN	"\033[0;32m"
# define GREY	"\033[0;37m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class ICharacter;

class AMateria
{
	protected:
		std::string	type;
	
	public:
		AMateria(std::string const &type);
		AMateria(AMateria const &other);
		AMateria& operator=(AMateria const &other);
		virtual ~AMateria();

		std::string const & getType() const; //Returns the materia type
		virtual AMateria* clone() const = 0;
		virtual void use(ICharacter& target);
};

#endif