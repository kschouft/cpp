/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:12:48 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 10:40:59 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : AAnimal()
{
	std::cout << "Constructor Cat called" <<std::endl;
	this->setType("Cat");
	this->_brain = new Brain();
}

Cat::Cat(const Cat& src) : AAnimal(src)
{
    std::cout << "Cat copy constructor called" << std::endl;
	this->setType(src.getType());
    // *this = src;
}

Cat::~Cat()
{
	std::cout << "Destructor Cat called" <<std::endl;
	delete this->_brain;
}

Cat& Cat::operator=(const Cat& rhs)
{
    std::cout << "Cat assignment operator called" << std::endl;
    if (this != &rhs)
	{
        this->_type = rhs._type;
		this->_brain = new Brain(*rhs._brain);
	}
    return (*this);
}

void	Cat::makeSound(void) const
{
	std::cout << "Meoooow" << std::endl;
}

void	Cat::setType(std::string type)
{
		this->_type = type;
}

std::string	Cat::getType(void) const
{
		return (this->_type);
}