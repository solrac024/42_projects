/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 11:38:46 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/26 12:38:15 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

# include <string>
// # include <exception>

class Bureaucrat;

class Form
{
	private:
		const std::string	_name;
		bool				_is_signed;
		const int			_grade_sign;
		const int			_grade_execute;

	public:
		Form();
		Form(std::string name);
		Form(int grade_sign, int grade_execute);
		Form(std::string name, int grade_sign, int grade_execute);
		Form(const Form &other);
		Form	&operator=(const Form &other);
		~Form();

		const std::string	&getName()	const;
		bool	getIsSigned()	const;
		int		getGradeSign()	const;
		int		getGradeExecute()	const;
		void	beSigned(const Bureaucrat &a);
		
};

// class GradeTooHighException : public std::exception
// {
// 	const char* what() const throw() { return "Grade too high!"; }
// };

// class GradeTooLowException : public std::exception
// {
// 	const char* what() const throw() { return "Grade too low!"; }
// };

std::ostream	&operator<<(std::ostream &o, Form &a);

#endif