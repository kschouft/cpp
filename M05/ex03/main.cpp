/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 07:29:07 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/23 05:02:36 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int	main()
{
	try
	{
		std::srand(static_cast<unsigned int>(std::time(0)));
		Bureaucrat		John("John", 44);
		// Bureaucrat		Jack("Jack", 149);
		Intern			MakeCoffee = Intern();
		// AForm *president = MakeCoffee.makeForm("presidential pardon", "test");
		// AForm *robot = new RobotomyRequestForm("test");
		AForm *shrubbery = MakeCoffee.makeForm("shrubbery creation", "test1");
		// MakeCoffee.makeForm("invalid", "test");

		// Bureaucrat		Jeff("Jeff", 159);
		// John.signForm(*robot);
		// John.executeForm(*robot);
		// John.signForm(*president);
		// John.executeForm(*president);
		// Jack.signForm(*president);
		John.signForm(*shrubbery);
		John.executeForm(*shrubbery);
		// delete (robot);
		// delete (president);
		delete (shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
	return (0);
}