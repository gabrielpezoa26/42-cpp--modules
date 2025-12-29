/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 17:51:02 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/12/29 14:13:33 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BASE_HPP
#define BASE_HPP

#include <iostream>
#include <cstdlib>
#include <ctime>

#define PURPLE "\033[35m"
#define RESET "\033[0m"
#define DEBUG false

class Base
{
	public:
		Base();
		virtual ~Base();
};

/* ------- functions -------*/
Base * generate(void);
void identify(Base* p);
void identify(Base& p);

void log(std::string message);
void printDebug(std::string message);

#endif