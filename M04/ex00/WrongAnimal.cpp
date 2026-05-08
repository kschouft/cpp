/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 10:20:28 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 10:41:57 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
	this->setType("WrongAnimal");
	std::cout << "Constructor WrongAnimal called" <<std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& src)
{
    std::cout << "WrongAnimal copy constructor called" << std::endl;
	this->setType(src.getType());
    // *this = src;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "Destructor WrongAnimal called" <<std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& rhs)
{
    std::cout << "WrongAnimal assignment operator called" << std::endl;
    if (this != &rhs)
        this->_type = rhs._type;
    return (*this);
}


void	WrongAnimal::makeSound(void) const
{
	std::cout << "WrongAnimal has no sound !" << std::endl;
}

void	WrongAnimal::setType(std::string type)
{
		this->_type = type;
}

std::string	WrongAnimal::getType(void) const
{
		return (this->_type);
}