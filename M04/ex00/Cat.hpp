/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:05:38 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/17 10:58:18 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP
#include "Animal.hpp"

class Cat : public Animal
{
public:
	Cat();
	Cat(const Cat& src);
	~Cat();

	Cat	&operator=(const Cat& rhs);
	void	makeSound(void) const;
	void	setType(std::string type);
	std::string	getType(void) const;
};


#endif