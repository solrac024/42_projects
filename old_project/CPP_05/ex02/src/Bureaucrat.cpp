/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 19:10:34 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/17 11:11:14 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/Bureaucrat.hpp"
# include "../inc/AForm.hpp"
# include <iostream>
# include <ostream>



Bureaucrat::Bureaucrat() : _name("Default"), _grade(150)	{}

Bureaucrat::Bureaucrat(int grade) : _name("Default")	{ this->setGrade(grade); }

Bureaucrat::Bureaucrat(std::string name) : _name(name), _grade(150)	{}

Bureaucrat::Bureaucrat(std::string name, int grade) : _name(name), _grade(grade)	{}

Bureaucrat::Bureaucrat(const Bureaucrat &other) : _name(other.getName() + "_copie"), _grade(other.getGrade())	{}

Bureaucrat&	Bureaucrat::operator=(const Bureaucrat &other)
{
	if (this == &other)
		return *this;
	
	_grade = other.getGrade();
	return *this;
}

Bureaucrat::~Bureaucrat()	{}



const std::string	Bureaucrat::getName() const	{ return _name; }

int	Bureaucrat::getGrade() const	{ return _grade; }

void	Bureaucrat::setGrade(int nb)
{
	if (nb < 1)
		throw GradeTooHighException();
	else if (nb > 150)
		throw GradeTooLowException();
	_grade = nb;
}

void	Bureaucrat::incrementGrade()
{
	this->setGrade(_grade - 1);
	std::cout << "Incremented grade of " << _name << " to " << _grade << "." << std::endl;
}

void	Bureaucrat::decrementGrade()
{
	this->setGrade(_grade + 1);
	std::cout << "Decremented grade of " << _name << " to " << _grade << "." << std::endl;
}

void	Bureaucrat::addasignForm(AForm &a)	{ a.beSigned(*this); }



void	Bureaucrat::executeForm(AForm const &form) const	{ form.verifExecute(*this); }



std::ostream	&operator<<(std::ostream &o, Bureaucrat &a)
{
	o << a.getName() << ", note du bureaucrate " << a.getGrade() << ".";
	return o;
}
