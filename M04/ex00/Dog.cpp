/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:11:59 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 10:41:52 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
	this->setType("Dog");
	std::cout << "Constructor Dog called" << std::endl;
}

Dog::Dog(const Dog& src) : Animal(src)
{
    std::cout << "Dog copy constructor called" << std::endl;
	this->setType(src.getType());
    // *this = src;
}

Dog::~Dog()
{
	std::cout << "Destructor Dog called" << std::endl;
}

Dog& Dog::operator=(const Dog& rhs)
{
    std::cout << "Dog assignment operator called" << std::endl;
    if (this != &rhs)
        this->_type = rhs._type;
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
