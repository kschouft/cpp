/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/15 04:16:25 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/16 23:51:13 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP
#include "Bureaucrat.hpp"
#include <iostream>

class Bureaucrat;
class Form
{
private:
	const std::string	_name;
	bool				_signed;
	const int			_grade_to_sign;
	const int			_grade_to_exec;

public:
	Form();
	Form( std::string name, int grade_to_sign, int grade_to_exec);
	Form(const Form &src);
	~Form();
	Form &operator=(const Form &rhs);

	class GradeTooLowException : public std::exception
	{
		public:
			virtual const char* what() const throw()
			{
				return ("Grade too low !");
			}
	};
	class GradeTooHighException : public std::exception
	{
		public:
			virtual const char* what() const throw()
			{
				return ("Grade too high !");
			}
	};

	std::string	getName() const;
	bool		getSigned() const;
	int			getGradeToSign() const;
	int			getGradeToExec() const;
	void		beSigned(Bureaucrat &Bureaucrat);
};

std::ostream &operator<<( std::ostream &output, Form const &rhs );

#endif