/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:54:46 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/11/25 12:43:01 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	log("Cat-> Default constructor called");
	type = "Cat";
	brain = new Brain();
}

Cat::Cat(const Cat& other) : Animal()
{
	log("Cat-> Copy constructor called");
	this->brain = new Brain(*other.brain);
}

Cat& Cat::operator=(const Cat& other)
{
	log("Cat-> Assignment operator called");
	if (this != &other)
	{
		Animal::operator=(other);
		delete this->brain;
		this->brain = new Brain(*other.brain);
	}
	return (*this);
}

Cat::~Cat()
{
	log("Cat-> Default destructor called");
	delete brain;
}

void Cat::makeSound()const
{
	logColored("Cat says: miaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaau", BLUE);
}
