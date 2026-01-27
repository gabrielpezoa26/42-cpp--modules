/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 18:48:10 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/27 11:56:28 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

void testSubjectExamples();
void testIterators();

int main()
{
	testSubjectExamples();
	testIterators();
	// testList();
	return 0;
}



/* ---------- tests ---------- */
void testSubjectExamples()
{
	logColor(" ========== SUBJECT TESTS ========== ", BLUE);
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int> s(mstack);
}


void testIterators()
{
	logColor(" ========== TEST ITERATORS ========== ", BLUE);
	// [...]
}
