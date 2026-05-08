/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 08:05:41 by keschouf          #+#    #+#             */
/*   Updated: 2024/07/01 02:25:55 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main( void )
{
    // const Animal* animals[4] = {new Dog(), new Dog(), new Cat(), new Cat()};
	
	// animals[0]->makeSound();
	// animals[2]->makeSound();
	// for (int i = 0; i < 4; i++) 
    //     delete animals[i];

    Cat Fred;
    Cat Alfred = Fred;
	
	Fred.getIdea();
	Alfred.getIdea();
	Fred.setIdea("j'aime le poisson");
	Fred.getIdea();
	Alfred.getIdea();



	// Cat Alfred;
    // Cat Fred(Alfred);
 
	// Fred.getIdea();
	// Alfred.getIdea();
	// Fred.setIdea("j'aime le poisson");
	// Fred.getIdea();
	// Alfred.getIdea();

    return (0);
}

