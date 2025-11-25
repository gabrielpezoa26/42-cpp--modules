/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:55:00 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/11/25 12:42:55 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	log("Dog-> Default constructor called");
	type = "Dog";
	brain = new Brain();
}

Dog::Dog(const Dog& other) : Animal()
{
	log("Dog-> Copy constructor called");
	this->brain = new Brain(*other.brain);
}

Dog& Dog::operator=(const Dog& other)
{
	log("Dog-> Assignment operator called");
	if (this != &other)
	{
		Animal::operator=(other);
		delete this->brain;
		this->brain = new Brain(*other.brain);
	}
	return (*this);
}

Dog::~Dog()
{
	log("Dog-> Default destructor called");
	delete brain;
}

void Dog::makeSound()const
{
	logColored("Dog says: auauauauuauauauauua", GREEN);
}
