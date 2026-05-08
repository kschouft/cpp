/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/17 00:28:55 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/23 04:55:37 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(): AForm("ShrubberyCreationForm", 145, 137), _target("Default")
{
	std::cout << "ShrubberyCreationForm Default Constructor called" << std::endl;
};

ShrubberyCreationForm::ShrubberyCreationForm(std::string target):AForm("ShrubberyCreationForm", 145, 137), _target(target)
{
	std::cout << "ShrubberyCreationForm " << this->getName() << " Constructor called" << std::endl;
};

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	std::cout << "ShrubberyCreationForm Destructor called" << std::endl;
};

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
	{
		this->_signed = rhs.getSigned();
	}
	return (*this);
}


std::string	ShrubberyCreationForm::getName() const{
	return (this->_name);
}

std::string	ShrubberyCreationForm::getTarget() const{
	return (this->_target);
}

void	ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
	if (executor.getGrade() > this->_grade_to_exec)
		throw GradeTooLowException();
	if (!this->getSigned())
		throw FormUnsigned();
	std::string outName;
	outName = this->getTarget().append("_shrubbery");
	std::ofstream output_file(outName.c_str(), std::ofstream::out);
	    output_file << "\n"
		"                              # #### ####\n"
        "                       ### \\/#|### |/####\n"
        "                       ##\\/#/ \\||/##/_/##/_#\n"
        "                     ###  \\/###|/ \\/ # ###\n"
        "                   ##_\\_#\\_\\## | #/###_/_####\n"
        "                  ## #### # \\ #| /  #### ##/##\n"
        "                   __#_--###`  |{,###---###-~\n"
        "                             \\ }{\n"
        "                              }}{\n"
        "                              }}{\n"
        "                         ejm  {{}\n"
        "                        , -=-~{ .-^- _\n"
        "                              `}\n"
        "                               {\n";
	output_file.close();
}