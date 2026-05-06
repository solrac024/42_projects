/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 19:09:38 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/26 12:40:48 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <string>
# include <exception>

class AForm;

class Bureaucrat
{
	private:
		const std::string	_name;
		int					_grade;
		void				setGrade(int nb);

	public:
		Bureaucrat();
		Bureaucrat(int grade);
		Bureaucrat(std::string name);
		Bureaucrat(std::string name, int grade);
		Bureaucrat(const Bureaucrat &other);
		Bureaucrat	&operator=(const Bureaucrat &other);
		~Bureaucrat();
		
		const std::string	getName()	const;
		int		getGrade()	const;
		void	incrementGrade(); // aller vers 1
		void	decrementGrade(); // aller vers 150
		void	addasignForm(AForm &a);

		void	executeForm(AForm const &form) const;
};

class GradeTooHighException : public std::exception
{
	public:
		const char* what() const throw()	{ return "Grade too high!"; }
};

class GradeTooLowException : public std::exception
{
	public:
		const char* what() const throw()	{ return "Grade too low!"; }
};

std::ostream	&operator<<(std::ostream &o, Bureaucrat &a);

#endif
