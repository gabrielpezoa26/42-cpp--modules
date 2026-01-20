/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/02 18:36:31 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/20 11:21:14 by gcesar-n         ###   ########.fr       */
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
	logColor("testing constructors and deep copy", BLUE);
	try
	{
		Array<int> empty_array;
		Array<int> original_array(5);
		original_array[0] = 1;

		Array<int> array_copy(original_array);
		original_array[0] = 2;
		std::cout << "original: " << original_array[0] << std::endl;
		std::cout << "copy: " << array_copy[0] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}

void testSubscriptOperator()
{
	logColor("testing subscript [] operator", BLUE);
	Array<int> example_array(5);
	try
	{
		example_array[0] = 42;
		example_array[1] = 84;
		std::cout << "index 0 = " << example_array[0] << std::endl;
		std::cout << "index 1 = " << example_array[1] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}

void testException()
{
	logColor("testing exception handling", BLUE);
	log("created array with size 5");
	Array<int> example_array(5);
	try
	{
		std::cout << "trying to access index 10" << std::endl;
		example_array[10] = 5;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		std::cout << "trying to access index -1" << std::endl;
		example_array[-1] = 5;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}

void testSizeFunction()
{
	logColor("testing Size() function", BLUE);
	Array<int> example_array(10);
	Array<double> array_example(9999999);
	try
	{
		std::cout << "size = " << example_array.Size() << std::endl;
		std::cout << "size = " << array_example.Size() << std::endl;

	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}
