/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 12:00:00 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 15:56:17 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
# define ICE_HPP

# include "AMateria.hpp"

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define GREEN	"\033[0;32m"
# define GREY	"\033[0;37m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class ICharacter;

class Ice : public AMateria
{
	private:
		std::string	type;

	public:
		Ice();
		Ice(Ice const &other);
		Ice& operator=(Ice const &other);
		virtual ~Ice();

		virtual AMateria* clone() const;
		virtual void use(ICharacter& target);
};

#endif
