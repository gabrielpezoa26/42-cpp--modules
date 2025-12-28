/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 06:18:28 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/12/28 04:52:39 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

int main()
{
	Base *base_ptr = generate();
	Base &base_ref = *base_ptr;
	
	log("base_ptr");
	identify(base_ptr);
	log("base_ref");
	identify(base_ref);

	delete base_ptr;
	return 0;
}
