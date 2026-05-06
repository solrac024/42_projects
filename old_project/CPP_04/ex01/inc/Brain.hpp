/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 11:42:31 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/12 15:14:27 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
# define BRAIN_HPP

# include <string>

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

class Brain
{
	public :
		Brain();
		Brain(const Brain &copie);
		Brain &operator=(const Brain &copie);
		~Brain();

		std::string	ideas[100];

		const std::string	getidea(int index)	const;
		void	setidea(int index, std::string new_idea);
};

#endif