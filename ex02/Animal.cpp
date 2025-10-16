/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/28 17:47:19 by guillaumeco       #+#    #+#             */
/*   Updated: 2024/11/28 17:48:16 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::~Animal(void)
{
	std::cout << "Destructor of Animal" << std::endl;
}

const std::string&	Animal::getType(void) const
{
	return (this->type);
}

void				Animal::setType(const std::string& type)
{
	this->type = type;
}