/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 17:24:25 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/12/29 17:39:08 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "whatever.hpp"

/* ------- utilities ------- */
void log(std::string message) { std::cout << message << std::endl;}

void printDebug(std::string message) { std::cout << PURPLE << message << RESET << std::endl;}
