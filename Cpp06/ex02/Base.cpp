/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 17:49:32 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/12/27 23:24:32 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::Base()
{
	if (DEBUG)
		printDebug("Base-> Constructor called");
}

Base::~Base()
{
	if (DEBUG)
		printDebug("Base-> Destructor called");
}

Base *generate()
{
	if(DEBUG)
		printDebug("generate() called");

	Base *instance = NULL;
	static bool seed_flag = false;

	if (!seed_flag)
	{
		srand(time(NULL));
		seed_flag = true;
	}
	int random_value = rand() % 3;
	if (random_value == 0)
		instance = new A;
	else if (random_value == 1)
		instance = new B;
	else if (random_value == 2)
		instance = new C;
	return instance;
}

void identify(Base *p)
{
	if(DEBUG)
		printDebug("identify1() called");

	if (dynamic_cast<A*>(p))
		std::cout << "A" << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "B" << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "C" << std::endl;
	else
		std::cout << "DEBUG: NULL pointer" << std::endl;
}

void identify(Base &p)
{
	if(DEBUG)
		printDebug("identify2() called");

	try
	{
		(void)dynamic_cast<A &>(p);
		log("type = A");
	}
	catch(const std::exception& e) { }
	try
	{
		(void)dynamic_cast<B &>(p);
		log("type = B");
	}
	catch(const std::exception& e) { }
	try
	{
		(void)dynamic_cast<C &>(p);
		std::cout << "type = C" << std::endl;
		log("type = C");
	}
	catch(const std::exception& e) { }
}


/* ------- utilities -------*/
void log(std::string message)
{
	std::cout << message << std::endl;
}

void printDebug(std::string message)
{
	std::cout << PURPLE << message << RESET << std::endl;
}
