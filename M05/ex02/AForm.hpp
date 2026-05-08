/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/15 04:16:25 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/23 04:55:23 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP
#include <iostream>

class Bureaucrat;
class AForm
{
protected:
	const std::string	_name;
	bool				_signed;
	const int			_grade_to_sign;
	const int			_grade_to_exec;

public:
	AForm();
	AForm( std::string name, int grade_to_sign, int grade_to_exec );
	AForm(const AForm &src);
	virtual ~AForm();
	AForm &operator=(const AForm &rhs);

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
	class FormUnsigned : public std::exception
	{
		public :
			virtual const char* what() const throw()
			{
				return ("Form is unsigned !");
			}
	};

	std::string			getName() const;
	bool				getSigned() const;
	int					getGradeToSign() const;
	int					getGradeToExec() const;
	void				beSigned(Bureaucrat &Bureaucrat);
	virtual void		execute(Bureaucrat const & executor) const = 0;
};

std::ostream &operator<<( std::ostream &output, AForm const &rhs );

#endif