/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:05:39 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/18 13:58:19 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP
#include "AAnimal.hpp"
#include "Brain.hpp"

class Dog : public AAnimal
{
private:
	Brain	*_brain;
public:
	Dog();
	Dog(const Dog& src);
	~Dog();

	Dog	&operator=(const Dog& rhs);
	void	makeSound(void) const;
	void	setType(std::string type);
	std::string	getType(void) const;
};


#endif