/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 10:30:00 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/17 12:01:31 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "../inc/ShrubberyCreationForm.hpp"
# include <fstream>



ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), _target("Default")	{}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("ShrubberyCreationForm", 145, 137), _target(target)	{}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other), _target(other._target + "_copy")	{}

ShrubberyCreationForm&	ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
	if (this == &other)
		return *this;
	
	AForm::operator=(other);
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm()	{}



void	ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
	(void)executor;
    std::ofstream out((this->_target + "_shrubbery").c_str());
    if (!out)
        return;

    out <<
"                              .     .  .      +     .      .          .\n"
"                         .       .      .     #       .           .\n"
"                            .      .         ###            .      .      .\n"
"                          .      .   \"#:. .:##\"##:. .:#\"  .      .\n"
"                              .      . \"####\"###\"####\"  .\n"
"                           .     \"#:.    .:#\"###\"#:.    .:#\"  .        .       .\n"
"                      .             \"#########\"#########\"        .        .\n"
"                            .    \"#:.  \"####\"###\"####\"  .:#\"   .       .\n"
"                         .     .  \"#######\"\"##\"##\"\"#######\"                  .\n"
"                                    .\"##\"#####\"#####\"##\"           .      .\n"
"                        .   \"#:. ...  .:##\"###\"###\"##:.  ... .:#\"     .\n"
"                          .     \"#######\"##\"#####\"##\"#######\"      .     .\n"
"                        .    .     \"#####\"\"#######\"\"#####\"    .      .\n"
"                                .     \"      000      \"    .     .\n"
"                            .         .   .   000   .   .         .\n"
"                                      .         000         .\n"
"                               .              . 000 .              .\n"
"                               .       .     . 000 .     .       .\n"
"                        .             .       . 000 .       .             .\n"
"                               .              . 000 .              .\n"
"                                      .        .000.        .\n"
"                               .        .     . 000 .     .        .\n"
"                                        .      .000.      .\n"
"                                               .000.\n"
"                                               .000.\n"
"                                               .000.\n"
"                                               .000.\n"
"                                               .000.\n"
"                                               .000.\n"
"                                               .000.\n"
"                                               .000.\n"
"                                               .000.\n"
"                                            ___000___\n"
"                                           /   000   \\\n"
"                                          /    000    \\\n"
"                                         /____000______\\\n"
"                                              000\n"
"                                              000\n"
"                                              000\n"
"                                            __000__\n"
"                                           /______\\\n";
	out.close();
}
