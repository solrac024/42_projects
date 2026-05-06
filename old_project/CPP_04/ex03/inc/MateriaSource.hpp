/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 12:00:00 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 16:25:57 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

#include "Floor.hpp"
# include "IMateriaSource.hpp"

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define GREEN	"\033[0;32m"
# define GREY	"\033[0;37m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class AMateria;

class MateriaSource : public IMateriaSource
{
	private:
		AMateria*	materias[4];
		int			count;

	public:
		MateriaSource();
		MateriaSource(MateriaSource const &other);
		MateriaSource& operator=(MateriaSource const &other);
		virtual ~MateriaSource();

		virtual void learnMateria(AMateria* m, Floor &floor);
		virtual AMateria* createMateria(std::string const & type);
};

#endif
