/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:10:55 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/22 13:01:17 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASY_FIND_HPP
#define EASY_FIND_HPP

#include <iostream>
#include <exception>
#include <algorithm>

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
