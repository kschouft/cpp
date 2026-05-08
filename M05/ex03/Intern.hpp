/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/23 05:06:16 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/23 06:02:19 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
#define INTERN_HPP
#include "AForm.hpp"

class Intern
{
private:
	AForm	*makePresident(const std::string target);
	AForm	*makeRobotomy(const std::string target);
	AForm	*makeShrubbery(const std::string target);

public:
	Intern();
	Intern(const Intern &src);
	~Intern();
	Intern	&operator =(const Intern &src);

	AForm	*makeForm(std::string name, std::string target);
	class InvalidForm : public std::exception
	{
		public :
			virtual const char* what() const throw()
			{
				return ("Error: Invalid Form Name !");
			}
	};
};

#endif