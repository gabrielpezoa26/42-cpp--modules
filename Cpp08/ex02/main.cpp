/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 18:48:10 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/27 17:22:42 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

void testSubjectExamples();
void testIterator();
void testConstIterator();
void testList();

int main()
{
	testSubjectExamples();
	testIterator();
	testConstIterator();
	testList();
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
	MutantStack<int>::iterator current_pos = mstack.begin();
	MutantStack<int>::iterator end_pos = mstack.end();
	++current_pos;
	--current_pos;
	while (current_pos != end_pos)
	{
		std::cout << *current_pos << std::endl;
		++current_pos;
	}
	std::stack<int> s(mstack);
}

void testIterator()
{
	logColor(" ========== TEST ITERATORS ========== ", BLUE);
	MutantStack<int> mstack;

	mstack.push(10);
	mstack.push(20);
	mstack.push(30);

	std::cout << "original stack traversal:" << std::endl;
	MutantStack<int>::iterator current_pos = mstack.begin();
	MutantStack<int>::iterator end_pos = mstack.end();
	while (current_pos != end_pos)
	{
		std::cout << *current_pos << " ";
		++current_pos;
	}
	std::cout << std::endl;
	std::cout << "changing first element to 42..." << std::endl;
	current_pos = mstack.begin();
	*current_pos = 42;
	std::cout << "the new first element is " << *mstack.begin() << std::endl;
}

void testConstIterator()
{
	logColor(" ========== TEST CONST ITERATOR ========== ", BLUE);
	MutantStack<int> mstack;
	mstack.push(50);
	mstack.push(60);
	mstack.push(70);

	const MutantStack<int>& cmstack = mstack;

	MutantStack<int>::const_iterator current_pos = cmstack.begin();
	MutantStack<int>::const_iterator end_pos = cmstack.end();

	std::cout << "const traversal: ";
	while (current_pos != end_pos)
	{
		std::cout << *current_pos << " ";
		// *current_pos = 99; //should give a compile error
		++current_pos;
	}
	std::cout << std::endl;
}

void testList()
{
	logColor(" ========== TEST LIST ========== ", BLUE);
	std::list<int> mlist;
	
	mlist.push_back(5);
	mlist.push_back(17);
	std::cout << mlist.back() << std::endl;
	mlist.pop_back();
	std::cout << mlist.size() << std::endl;
	mlist.push_back(3);
	mlist.push_back(5);
	mlist.push_back(737);
	mlist.push_back(0);
	std::list<int>::iterator current_pos = mlist.begin();
	std::list<int>::iterator end_pos = mlist.end();
	++current_pos;
	--current_pos;
	while (current_pos != end_pos)
	{
		std::cout << *current_pos << std::endl;
		++current_pos;
	}
}
