/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/15 04:16:28 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/23 04:37:27 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

AForm::AForm() : _name("Default"), _signed(0), _grade_to_sign(150), _grade_to_exec(150){
	std::cout << "Form Default Constructor called" << std::endl;
}


AForm::AForm( std::string name, int grade_to_sign, int grade_to_exec) : _name(name), _signed(0), _grade_to_sign(grade_to_sign), _grade_to_exec(grade_to_exec){
	std::cout << "Form " << name << " Constructor called" << std::endl;
	if (this->_grade_to_exec < 1 || this->_grade_to_sign < 1)
		throw GradeTooHighException();
	else if (this->_grade_to_exec > 150 || this->_grade_to_sign > 150)
		throw GradeTooLowException();
}

AForm::AForm(const AForm &src) : _name(src.getName()), _signed(src.getSigned()), _grade_to_sign(src.getGradeToSign()), _grade_to_exec(src.getGradeToExec())
{
	std::cout << "Form Copy Constructor called" << std::endl;
}

AForm::~AForm(){
	std::cout << "Form Destructor called" << std::endl;
}

AForm &AForm::operator=(const AForm &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
	{
		this->_signed = rhs.getSigned();
	}
	return (*this);
}

std::string	AForm::getName() const
{
	return (this->_name);
}

bool		AForm::getSigned() const
{
	return (this->_signed);
}

int			AForm::getGradeToSign() const
{
	return (this->_grade_to_sign);
}

int			AForm::getGradeToExec() const
{
	return (this->_grade_to_exec);
}

void	AForm::beSigned(Bureaucrat &Bureaucrat)
{
	if (Bureaucrat.getGrade() > this->_grade_to_sign)
		throw GradeTooLowException();
	this->_signed = 1;
}

std::ostream& operator<<(std::ostream &output, AForm const &rhs)
{
	output << std::endl;
    output << "Form Name: " << rhs.getName() << std::endl;
    output << "Is Form Signed: ";
    if (rhs.getSigned())
        output << "true" << std::endl;
    else
        output << "false" <<  std::endl;
    output << "Grade required to sign: " << rhs.getGradeToSign() << std::endl;
    output << "Grade required to execute: " << rhs.getGradeToExec();
	output << std::endl;
    return (output);
}