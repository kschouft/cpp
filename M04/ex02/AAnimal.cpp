/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:06:29 by keschouf          #+#    #+#             */
/*   Updated: 2024/09/17 02:07:30 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"

AAnimal::AAnimal()
{
	std::cout << "Constructor AAnimal called" << std::endl;
	this->setType("AAnimal");
}

AAnimal::AAnimal(const AAnimal& src)
{
    std::cout << "AAnimal copy constructor called" << std::endl;
	this->setType(src.getType());
	// *this = src;
}

AAnimal::~AAnimal()
{
	std::cout << "Destructor AAnimal called" << std::endl;
}

AAnimal& AAnimal::operator=(const AAnimal& rhs)
{
    std::cout << "AAnimal assignment operator called" << std::endl;
    if (this != &rhs)
        this->_type = rhs._type;
    return (*this);
}

void	AAnimal::makeSound(void) const
{
	std::cout << "AAnimal has no sound !" << std::endl;
}

void	AAnimal::setType(std::string type)
{
		this->_type = type;
}

std::string	AAnimal::getType(void) const
{
		return (this->_type);
}