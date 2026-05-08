/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongWrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 10:23:41 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/17 10:23:53 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
	this->setType("WrongCat");
	std::cout << "Constructor WrongCat called" <<std::endl;
}

WrongCat::WrongCat(const WrongCat& src) : WrongAnimal(src)
{
    std::cout << "WrongCat copy constructor called" << std::endl;
	this->setType(src.getType());
    // *this = src;
}

WrongCat::~WrongCat()
{
	std::cout << "Destructor WrongCat called" <<std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& rhs)
{
    std::cout << "WrongCat assignment operator called" << std::endl;
    if (this != &rhs)
        this->_type = rhs._type;
    return (*this);
}

void	WrongCat::makeSound(void) const
{
	std::cout << "WrongCat does a weird Meow !" << std::endl;
}

void	WrongCat::setType(std::string type)
{
		this->_type = type;
}

std::string	WrongCat::getType(void) const
{
		return (this->_type);
}