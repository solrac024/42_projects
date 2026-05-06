/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 11:38:20 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/17 11:06:03 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/AForm.hpp"
# include "../inc/Bureaucrat.hpp"
# include <iostream>



AForm::AForm() : _name("Default"), _is_signed(false), _grade_sign(150), _grade_execute(150)	{}

AForm::AForm(std::string name) : _name(name), _is_signed(false), _grade_sign(150), _grade_execute(150)	{}

AForm::AForm(int grade_sign, int grade_execute) : _name("Default"), _is_signed(false), _grade_sign(grade_sign), _grade_execute(grade_execute)
{
	if (grade_sign < 1 || grade_execute < 1)
		throw GradeTooHighException();
	else if (grade_sign > 150 || grade_execute > 150)
		throw GradeTooLowException();
}

AForm::AForm(std::string name, int grade_sign, int grade_execute) : _name(name), _is_signed(false), _grade_sign(grade_sign), _grade_execute(grade_execute)
{
	if (grade_sign < 1 || grade_execute < 1)
		throw GradeTooHighException();
	else if (grade_sign > 150 || grade_execute > 150)
		throw GradeTooLowException();
}

AForm::AForm(const AForm &other) : _name(other.getName() + "_copie"), _grade_sign(other.getGradeSign()), _grade_execute(other.getGradeExecute())	{ *this = other; }

AForm&	AForm::operator=(const AForm &other)
{
	if (this == &other)
		return *this;
	
	_is_signed = other.getIsSigned();

	return *this;
}

AForm::~AForm()	{}



const std::string	AForm::getName() const	{ return _name; }

bool	AForm::getIsSigned() const	{ return _is_signed; }

int	AForm::getGradeSign() const	{ return _grade_sign; }

int	AForm::getGradeExecute() const	{ return _grade_execute; }

void	AForm::beSigned(Bureaucrat &a)
{
	if (a.getGrade() > _grade_sign)
	{
		std::cout << a.getName() << " couldn't sign " << _name << " because ";
		throw GradeTooLowException();
	}
	_is_signed = true;
	std::cout << a.getName() << " signed " << _name << "." << std::endl;
}



void	AForm::verifExecute(Bureaucrat const &executor) const
{
	if (!_is_signed)
		throw FormBeSigned();
	else if (executor.getGrade() > _grade_execute)
		throw GradeTooLowException();
	else
	 	execute(executor);
}



std::ostream	&operator<<(std::ostream &o, AForm &a)
{
	o << "AForm : " << a.getName() << ", sign grade : " << a.getGradeSign() << ", execute grade : " << a.getGradeExecute() << ", is signed : " << (a.getIsSigned() ? "true" : "false") << ".";
	return o;
}
