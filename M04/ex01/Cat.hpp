/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:05:38 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 13:38:22 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP
#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal
{
private:
	Brain	*_brain;
	
public:
	Cat();
	Cat(const Cat& src);
	~Cat();

	Cat	&operator=(const Cat& rhs);
	void	makeSound(void) const;
	void	setType(std::string type);
	std::string	getType(void) const;
	
	void	getIdea(void);
	void	setIdea(std::string str);
};


#endif