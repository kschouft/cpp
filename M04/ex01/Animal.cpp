/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:06:29 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/20 08:24:30 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	std::cout << "Constructor Animal called" << std::endl;
	this->setType("Animal");
}

Animal::Animal(const Animal& src)
{
    std::cout << "Animal copy constructor called" << std::endl;
	this->setType(src.getType());
    // *this = src;
}

Animal::~Animal()
{
	std::cout << "Destructor Animal called" << std::endl;
}

Animal& Animal::operator=(const Animal& rhs)
{
    std::cout << "Animal assignment operator called" << std::endl;
    if (this != &rhs)
        this->_type = rhs._type;
    return (*this);
}

void	Animal::makeSound(void) const
{
	std::cout << "Animal has no sound !" << std::endl;
}

void	Animal::setType(std::string type)
{
		this->_type = type;
}

std::string	Animal::getType(void) const
{
		return (this->_type);
}