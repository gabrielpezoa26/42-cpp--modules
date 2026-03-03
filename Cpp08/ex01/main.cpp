/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 12:22:02 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/29 13:07:00 by gcesar-n         ###   ########.fr       */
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
	logColor(" ========== TEST SUBJECT ========== ", BLUE);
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
	logColor(" ========== TEST MULTIPLE NUMBERS ========== ", BLUE);
	log("testing with small span");
	Span small_span(50);
	std::vector<int> vector1;
	for (int i = 1; i <= 50; i++)
		vector1.push_back(i);

	small_span.addNumber(vector1.begin(), vector1.end());
	small_span.printSpan();
	std::cout << "shortest span = " << small_span.shortestSpan() << std::endl;
	std::cout << "longest span = " << small_span.longestSpan() << std::endl;

	log("\nnow testing with big span");
	Span big_span(30000);
	std::vector<int> vector2;
	for (int i = 0; i < 30000; i++)
		vector2.push_back(i);
	big_span.addNumber(vector2.begin(), vector2.end());
	// big_span.printSpan();
	std::cout << "shortest span = " << big_span.shortestSpan() << std::endl;
	std::cout << "longest span = " << big_span.longestSpan() << std::endl;
}

void testExceptions()
{
	logColor(" ========== TEST EXCEPTIONS ========== ", BLUE);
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
