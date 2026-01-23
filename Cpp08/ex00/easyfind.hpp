/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:10:55 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/23 13:05:17 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASY_FIND_HPP
#define EASY_FIND_HPP

#include <iostream>
#include <exception>
#include <algorithm>
#include <vector>

#define GREEN "\033[32m"
#define RED "\033[31m"
#define BLUE "\033[34m"
#define PURPLE "\033[35m"
#define YELLOW "\033[33m"
#define RESET "\033[0m"

template <typename T>
typename T::iterator easyfind(T &a, int to_find);

class notMatchException : public std::exception
{
	public:
		virtual const char *what() const throw();
};



/* ------- utilities -------*/
void log(std::string message);


#include "easyfind.tpp"
#endif
