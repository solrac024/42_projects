/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 11:38:46 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/24 11:50:28 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

#include <exception>
# include <string>
// # include <exception>

class Bureaucrat;

class AForm
{
	protected:
		const std::string	_name;
		bool				_is_signed;
		const int			_grade_sign;
		const int			_grade_execute;

	public:
		AForm();
		AForm(std::string name);
		AForm(int grade_sign, int grade_execute);
		AForm(std::string name, int grade_sign, int grade_execute);
		AForm(const AForm &other);
		AForm	&operator=(const AForm &other);
		virtual ~AForm();

		const std::string	getName()	const;
		bool	getIsSigned()	const;
		int		getGradeSign()	const;
		int		getGradeExecute()	const;
		void	beSigned(Bureaucrat &a);
		
		virtual void	execute(Bureaucrat const &executor) const = 0;
		void	verifExecute(Bureaucrat const &executor) const;
};

// class GradeTooHighException : public std::exception
// {
// 	const char* what() const throw()	{ return "Grade too high!"; }
// };

// class GradeTooLowException : public std::exception
// {
// 	const char* what() const throw()	{ return "Grade too low!"; }
// };

class FormBeSigned : public std::exception
{
	const char* what() const throw()	{ return "Form not signed!"; }
};

std::ostream	&operator<<(std::ostream &o, AForm &a);

#endif
