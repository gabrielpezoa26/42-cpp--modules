/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 12:22:02 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/26 17:45:12 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

void testSubjectExamples();
void testAddMultipleNumbers();
void testExceptions();

int main()
{
	testSubjectExamples();
	testAddMultipleNumbers();
	testExceptions();
	return 0;
}

/* ---------- tests ---------- */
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
	log("calling shortestSpan() and longestSpan()");
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
}

void testAddMultipleNumbers()
{
	logColor(" ========== ADD MULTIPLE NUMBERS TESTS ========== ", BLUE);
	{
		Span sp = Span(50);
		sp.addMultipleNumbers(7, 50);
		sp.printSpan();
		std::cout << "shortest span = " << sp.shortestSpan() << std::endl;
		std::cout << "longest span = " << sp.longestSpan() << std::endl;
	}
	{
		Span sp = Span(30000);
		sp.addMultipleNumbers(1, 30000);
		// sp.printSpan();
		std::cout << "shortest span = " << sp.shortestSpan() << std::endl;
		std::cout << "longest span = " << sp.longestSpan() << std::endl;
	}
}

void testExceptions()
{
	logColor(" ========== EXCEPTIONS TESTS ========== ", BLUE);
	log("trying to add a number to a full span ");
	try
	{
		Span sp = Span(3);
		sp.addNumber(1);
		sp.addNumber(2);
		sp.addNumber(3);
		sp.addNumber(4);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}

	log("now calling shortestSpan and longestSpan on a invalid span (with size = 0)");
	try
	{
		Span sp = Span();
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}

	log("now calling shortestSpan and longestSpan on a invalid span (no numbers added)");
	try
	{
		Span sp = Span(5);
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}
}
