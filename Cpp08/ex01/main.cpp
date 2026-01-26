/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 12:22:02 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/26 16:52:17 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

void testSubjectExamples();
void testAddNumbers();
void testSpanMeasurement();
void testExceptions();

void testSubjectExamples()
{
	logColor(" ========== SUBJECT TESTS ========== ", BLUE);
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);

	sp.printSpan();
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
}

void testAddNumbers()
{
	logColor(" ========== ADD NUMBERS TESTS ========== ", BLUE);
	Span sp = Span(100);
	sp.addMultipleNumbers(1, 100);
	sp.printSpan();
}

void testSpanMeasurement()
{
	try
	{
		logColor(" ========== AAAAAAAAAAAAA ========== ", BLUE);
		Span sp = Span(5);
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}

void testExceptions()
{
	logColor(" ========== EXCEPTIONS TESTS ========== ", BLUE);
	try
	{
		log("trying to add a number to a full span ");
		Span sp = Span(3);
		sp.addNumber(1);
		sp.addNumber(2);
		sp.addNumber(3);
		sp.addNumber(4);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}
int main()
{
	testSubjectExamples();
	testAddNumbers();
	testSpanMeasurement();
	testExceptions();
	return 0;
}
