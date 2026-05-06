/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 19:08:46 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/27 15:09:56 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "inc/Bureaucrat.hpp"
# include "inc/AForm.hpp"
# include "inc/Intern.hpp"
# include <iostream>



static void title(const std::string &t)
{
	std::cout << "\n============================================================\n";
	std::cout << t << "\n";
	std::cout << "============================================================" << std::endl;
}

static void trySign(Bureaucrat &b, AForm *f)
{
	std::cout << "\n[SIGN] " << b.getName() << " (grade " << b.getGrade()
			  << ") -> " << f->getName() << "\n";
	try
	{
		b.addasignForm(*f);
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception while signing: " << e.what() << "\n";
	}
}

static void tryExec(Bureaucrat &b, AForm *f)
{
	std::cout << "\n[EXEC] " << b.getName() << " (grade " << b.getGrade()
			  << ") -> " << f->getName() << "\n";
	try
	{
		b.executeForm(*f);
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception while executing: " << e.what() << "\n";
	}
}

int main()
{
	title("1) Bureaucrats");
	
	Bureaucrat boss("Boss", 1);
	Bureaucrat mid("Mid", 75);
	Bureaucrat low("Low", 150);

	std::cout << boss << "\n" << mid << "\n" << low << "\n";

	title("2) Forms creation");

	Intern	someRandomIntern;
	AForm	*shrub = someRandomIntern.makeForm("shrubbery creation", "garden");
	AForm	*robo = someRandomIntern.makeForm("robotomy request", "Bender");
	AForm	*pardon = someRandomIntern.makeForm("presidential pardon", "Fry");
	try 
	{
		someRandomIntern.makeForm("unknown form", "target");
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << "\n";
	}

	std::cout << *shrub << "\n" << *robo << "\n" << *pardon << "\n";

	title("3) Execute WITHOUT signing (must fail: Form not signed)");
	
	tryExec(boss, shrub);
	tryExec(boss, robo);
	tryExec(boss, pardon);

	title("4) Sign attempts (low should often fail, boss should succeed)");
	
	trySign(low, shrub);
	trySign(low, robo);
	trySign(low, pardon);

	trySign(boss, shrub);
	trySign(boss, robo);
	trySign(boss, pardon);

	title("5) Execute attempts (low should fail, boss should succeed)");
	
	tryExec(low, shrub);
	tryExec(low, robo);
	tryExec(low, pardon);

	tryExec(boss, shrub);
	tryExec(boss, robo);
	tryExec(boss, pardon);

	title("6) Robotomy randomness test (10 executions)");
	
	for (int i = 0; i < 10; ++i)
		tryExec(boss, robo);

	title("7) Mid bureaucrat boundary tests (to check your grades)");
	
	trySign(mid, shrub);
	tryExec(mid, shrub);

	trySign(mid, robo);
	tryExec(mid, robo);

	trySign(mid, pardon);
	tryExec(mid, pardon);

	title("Done");

	std::cout << std::endl;

	delete shrub;
	delete robo;
	delete pardon;
	
	return 0;
}
