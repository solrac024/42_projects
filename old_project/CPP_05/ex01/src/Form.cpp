/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 11:38:20 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/26 12:39:26 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/Form.hpp"
# include "../inc/Bureaucrat.hpp"
# include <iostream>



Form::Form() : _name("Default"), _is_signed(false), _grade_sign(150), _grade_execute(150)	{}

Form::Form(std::string name) : _name(name), _is_signed(false), _grade_sign(150), _grade_execute(150)	{}

Form::Form(int grade_sign, int grade_execute) : _name("Default"), _is_signed(false), _grade_sign(grade_sign), _grade_execute(grade_execute)
{
	if (grade_sign < 1 || grade_execute < 1)
		throw GradeTooHighException();
	else if (grade_sign > 150 || grade_execute > 150)
		throw GradeTooLowException();
}

Form::Form(std::string name, int grade_sign, int grade_execute) : _name(name), _is_signed(false), _grade_sign(grade_sign), _grade_execute(grade_execute)
{
	if (grade_sign < 1 || grade_execute < 1)
		throw GradeTooHighException();
	else if (grade_sign > 150 || grade_execute > 150)
		throw GradeTooLowException();
}

Form::Form(const Form &other) : _name(other.getName() + "_copie"), _is_signed(other.getIsSigned()), _grade_sign(other.getGradeSign()), _grade_execute(other.getGradeExecute())	{}

Form&	Form::operator=(const Form &other)
{
	if (this == &other)
		return *this;
	
	_is_signed = other.getIsSigned();

	return *this;
}

Form::~Form()	{}



const std::string	&Form::getName() const	{ return _name; }

bool	Form::getIsSigned() const	{ return _is_signed; }

int	Form::getGradeSign() const	{ return _grade_sign; }

int	Form::getGradeExecute() const	{ return _grade_execute; }

void	Form::beSigned(const Bureaucrat &a)
{
	if (a.getGrade() > _grade_sign)
	{
		std::cout << a.getName() << " couldn't sign " << _name << " because ";
		throw GradeTooLowException();
	}
	_is_signed = true;
	std::cout << a.getName() << " signed " << _name << "." << std::endl;
}



std::ostream	&operator<<(std::ostream &o, Form &a)
{
	o << "Form : " << a.getName() << ", sign grade : " << a.getGradeSign() << ", execute grade : " << a.getGradeExecute() << ", is signed : " << (a.getIsSigned() ? "true" : "false") << ".";
	return o;
}
