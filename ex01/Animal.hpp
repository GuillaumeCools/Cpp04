/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 17:08:16 by guillaumeco       #+#    #+#             */
/*   Updated: 2024/11/27 17:09:14 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include "Brain.hpp"

class Animal {
	protected:
		std::string	type;
		Animal(const std::string& type);
		
	public:
		Animal(void);
		Animal(const Animal& other);
		virtual ~Animal(void);

		virtual Animal&				operator=(const Animal& other);
		const std::string&	getType(void) const;
		void				setType(const std::string& type);
		virtual void		makeSound(void) const;
		virtual Brain		*getBrain(void) const = 0;
};