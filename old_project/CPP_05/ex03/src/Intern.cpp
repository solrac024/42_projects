/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 11:12:14 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/24 13:08:23 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include "../inc/Intern.hpp"
# include "../inc/AForm.hpp"
# include "../inc/ShrubberyCreationForm.hpp"
# include "../inc/RobotomyRequestForm.hpp"
# include "../inc/PresidentialPardonForm.hpp"



Intern::Intern()	{}

Intern::Intern(const Intern &other)	{ (void)other; }

Intern &Intern::operator=(const Intern &other)
{
	(void)other;
	return (*this);
}

Intern::~Intern()	{}



AForm	*Intern::createShrubbery(const std::string &target) const
{
	return (new ShrubberyCreationForm(target));
}

AForm	*Intern::createRobotomy(const std::string &target) const
{
	return (new RobotomyRequestForm(target));
}

AForm	*Intern::createPresidential(const std::string &target) const
{
	return (new PresidentialPardonForm(target));
}

AForm	*Intern::makeForm(const std::string &formName, const std::string &target) const
{
	std::string		formNames[3] = { "shrubbery creation", "robotomy request", "presidential pardon" };
	ptr_fct fct[3] = { &Intern::createShrubbery, &Intern::createRobotomy, &Intern::createPresidential };

	for (int i = 0; i < 3; i++)
	{
		if (formName == formNames[i])
		{
			std::cout << "Intern creates " << formName << " ." << std::endl;
			return ((this->*fct[i])(target));
		}
	}
	throw std::invalid_argument("Intern cannot create form: Unknown form name \"" + formName + "\"");
	return (NULL);
}
