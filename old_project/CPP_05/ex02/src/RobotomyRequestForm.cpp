/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 10:30:00 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/17 16:29:28 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/RobotomyRequestForm.hpp"
# include <iostream>
# include <cstdlib>
# include <ctime>

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 72, 45), _target("Default")	{}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("RobotomyRequestForm", 72, 45), _target(target)	{}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : AForm(other), _target(other._target + "_copy")	{}

RobotomyRequestForm&	RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
	if (this == &other)
		return *this;
	
	AForm::operator=(other);
	return *this;
}

RobotomyRequestForm::~RobotomyRequestForm()	{}



void	RobotomyRequestForm::execute(Bureaucrat const &executor) const
{
	(void)executor;
	static bool seeded = false;
	if (!seeded)
	{
		std::srand(std::time(NULL));
		seeded = true;
	}
	
	std::cout << "Vrrrrr\nVrrrrr\nVrrrrr" << std::endl;

	if (std::rand() % 2)
		std::cout << _target << " has been robotomized successfully." << std::endl;
	else
	 	std::cout << "The robotomy failed on " << _target << "." << std::endl;
}
