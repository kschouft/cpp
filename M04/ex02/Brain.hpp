/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/18 12:17:42 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/18 12:29:16 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP
#include <iostream>

class Brain
{
private:
	std::string	_ideas[100];
	
public:
    Brain();
	Brain(const Brain& src);
    ~Brain();
	
    Brain& operator=(const Brain& rhs);
};


#endif