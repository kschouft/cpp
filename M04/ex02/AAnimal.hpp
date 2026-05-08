/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:05:36 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/21 07:58:11 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
#define AANIMAL_HPP
#include <iostream>

class AAnimal
{
protected:
	std::string _type;

public:
	AAnimal();
	AAnimal(const AAnimal& src);
	virtual ~AAnimal();

	AAnimal& operator=(const AAnimal& rhs);
	virtual void	makeSound(void) const = 0;
	void			setType(std::string type);
	std::string		getType(void) const;
};

#endif