/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/18 12:17:46 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 08:04:05 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Constructor Brain called." << std::endl;
}

Brain::~Brain()
{
    std::cout << "Destructor Brain called." << std::endl;
}

Brain::Brain(const Brain& src)
{
	std::cout << "Brain copy constructor called" << std::endl;
	for (int i = 0; i < 100; i++)
        this->_ideas[i] = src._ideas[i];
	// *this = src;
}

Brain& Brain::operator=(const Brain& src)
{
    std::cout << "Brain assignment operator called" << std::endl;
    if (this != &src) 
	{
        for (int i = 0; i < 100; i++)
            this->_ideas[i] = src._ideas[i];
    }
    return *this;
}

void	Brain::setFirstIdea(std::string idea)
{
	this->_ideas[0] = idea;
}

void	Brain::printFirstIdea(void)
{
	std::cout << this->_ideas[0] << std::endl;
}