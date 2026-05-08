/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:11:59 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/20 08:24:18 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
	std::cout << "Constructor Dog called" << std::endl;
	this->setType("Dog");
	this->_brain = new Brain();
}

Dog::Dog(const Dog& src) : Animal(src)
{
    std::cout << "Dog copy constructor called" << std::endl;
	this->setType(src.getType());
	this->_brain = new Brain(*src._brain);
    // *this = src;
}

Dog::~Dog()
{
	std::cout << "Destructor Dog called" << std::endl;
	delete this->_brain;
}

Dog& Dog::operator=(const Dog& rhs)
{
    std::cout << "Dog assignment operator called" << std::endl;
    if (this != &rhs)
	{
        this->_type = rhs._type;
		this->_brain = new Brain(*rhs._brain);
	}
    return (*this);
}

void	Dog::makeSound(void) const
{
	std::cout << "Woooaf !" << std::endl;
}

void	Dog::setType(std::string type)
{
		this->_type = type;
}

std::string	Dog::getType(void) const
{
		return (this->_type);
}
