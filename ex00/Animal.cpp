/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 16:51:04 by guillaumeco       #+#    #+#             */
/*   Updated: 2024/11/27 16:53:24 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal(void)
{
	std::cout << "Default Constructor of Animal" << std::endl;
}

Animal::Animal(const std::string& type)
{
	std::cout << "Type constructor of Animal" << std::endl;
	this->type = type;
}

Animal::Animal(const Animal& other)
{
	std::cout << "Copy-Constructor of Animal" << std::endl;
	*this = other; 
}

Animal::~Animal(void)
{
	std::cout << "Destructor of Animal" << std::endl;
}

Animal&	Animal::operator=(const Animal& other)
{
	this->type = other.getType();

	return (*this);
}

const std::string&	Animal::getType(void) const
{
	return (this->type);
}

void	Animal::setType(const std::string& type)
{
	this->type = type;
}

void	Animal::makeSound(void) const
{
	std::cout << "// An animal maked a sound //" << std::endl;
}