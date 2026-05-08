/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/23 05:06:19 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/23 06:02:14 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

Intern::Intern()
{
	std::cout << "Intern Default Constructor called" << std::endl;
}

Intern::Intern(const Intern &src)
{
	*this = src;
}

Intern::~Intern()
{
	std::cout << "Intern Destructor called" << std::endl;
}

Intern &Intern::operator=(const Intern &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
	{
		*this = rhs;
	}
	return (*this);
}

AForm	*Intern::makePresident(const std::string target)
{
	return (new PresidentialPardonForm(target));
}

AForm	*Intern::makeRobotomy(const std::string target)
{
	return (new RobotomyRequestForm(target));
}

AForm	*Intern::makeShrubbery(const std::string target)
{
	return (new ShrubberyCreationForm(target));
}

AForm *Intern::makeForm(std::string name, std::string target)
{
	AForm				*requestedForm = NULL;
	const std::string	formsNames[] = {"presidential pardon", "robotomy request", "shrubbery creation"};
	AForm *(Intern::*formsFuncs[])(std::string target) = {&Intern::makePresident, &Intern::makeRobotomy, &Intern::makeShrubbery};
	for (int i = 0; i < 4; i++)
	{
		if (name == formsNames[i])
		{
			requestedForm = (this->*formsFuncs[i])(target);
			std::cout << "Intern creates " << name << std::endl;
			return (requestedForm);
		}
	}
	throw InvalidForm();
	return (requestedForm);
}