/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 07:29:03 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/04 12:40:48 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(): _name("Default"), _grade(150)
{
	std::cout << "Bureaucrat Default Constructor called" << std::endl;
}

Bureaucrat::Bureaucrat( std::string name, int grade): _name(name), _grade(grade)
{
	std::cout << "Bureaucrat " << name << " Constructor called" << std::endl;
	if (this->_grade < 1)
		throw GradeTooHighException();
	else if (this->_grade > 150)
		throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(const Bureaucrat &src) : _name(src.getName()), _grade(src.getGrade())
{
	std::cout << "Bureaucrat copy constructor called." << std::endl;
}

Bureaucrat::~Bureaucrat()
{
	std::cout << "Bureaucrat Destructor called" << std::endl;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
	{
		this->_grade = rhs.getGrade();
	}
	return (*this);
}

void	Bureaucrat::incrementGrade( void )
{
	if (this->_grade - 1 < 1)
		throw GradeTooHighException();
	this->_grade--;
}

void	Bureaucrat::decrementGrade( void )
{
	if (this->_grade + 1 > 150)
		throw GradeTooLowException();
	this->_grade++;
}

std::string	Bureaucrat::getName() const
{
	return (this->_name);
}

int			Bureaucrat::getGrade() const
{
	return (this->_grade);
}

void	Bureaucrat::signForm(AForm &AForm)
{
	try
	{
		if (AForm.getSigned())
		{
			std::cout << AForm.getName() << " is already signed" << std::endl;
		}
		else
		{
			AForm.beSigned(*this);
			std::cout << this->getName() << " signed " << AForm.getName() << std::endl;
		}
	}
	catch(const std::exception& e)
	{
		std::cout << this->getName() << " couldn't sign " << AForm.getName() << " because ";
		std::cerr << e.what() << std::endl;
	}
	
}

void	Bureaucrat::executeForm(AForm const &Form)
{
	try
	{
		Form.execute(*this);
		std::cout << this->getName() << " executed form " << Form.getName() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << "Form " << Form.getName() << " cannot be executed by " << this->getName() << " because ";
		std::cerr << e.what() << '\n';
	}
	
}

std::ostream &operator<<(std::ostream &output, Bureaucrat const &rhs)
{
	output << rhs.getName() << ", bureaucrat grade " << rhs.getGrade();
    return (output);
}
