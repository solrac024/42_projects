/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 10:30:00 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/17 12:00:55 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/PresidentialPardonForm.hpp"
# include <iostream>



PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm_", 25, 5), _target("Default")	{}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("PresidentialPardonForm", 25, 5), _target(target)	{}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other) : AForm(other), _target(other._target + "_copy")	{}

PresidentialPardonForm&	PresidentialPardonForm::operator=(const PresidentialPardonForm &other)
{
	if (this == &other)
		return *this;
	
	AForm::operator=(other);
	return *this;
}

PresidentialPardonForm::~PresidentialPardonForm()	{}



void	PresidentialPardonForm::execute(Bureaucrat const &executor) const
{
	(void)executor;
	std::cout << _target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}
