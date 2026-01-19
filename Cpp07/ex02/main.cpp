/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/02 18:36:31 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/19 13:49:49 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

void testConstructors();
void testSubscriptOperator();
void testException();
void testSizeFunction();

int main()
{
	testConstructors();
	testSubscriptOperator();
	testException();
	testSizeFunction();
	
	return 0;
}



/* ------- tests ------- */
void testConstructors()
{
	log("testing constructors");
	try
	{
		Array<int> x;
		Array<double> y(10);
		Array<int> z(x);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}

void testSubscriptOperator()
{
	Array<double> example_array(10);
	log("testing subscript operator []");
	try
	{
		std::cout << example_array[3] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
}

void testException()
{
	log("testing exception");
	Array<int> example_array(3);
	try
	{
		std::cout << example_array[4];

	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
}

void testSizeFunction()
{
	log("testing size() function");
	Array<int> example_array(10);
	try
	{
		std::cout << "the size = " << example_array.getSize() << std::endl;

	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
}
