/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Floor.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 15:20:12 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/15 17:06:27 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FLOOR_HPP
# define FLOOR_HPP

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define GREEN	"\033[0;32m"
# define GREY	"\033[0;37m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class AMateria;

class Floor
{
	private:
		static const int	MAX_SIZE = 100;
		AMateria		*materias[MAX_SIZE];
		int					current_size;

	public:
		Floor();
		Floor(Floor const &other);
		Floor& operator=(Floor const &other);
		~Floor();

		void collect(AMateria *materia);
};

#endif