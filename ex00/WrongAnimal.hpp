/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 16:54:31 by guillaumeco       #+#    #+#             */
/*   Updated: 2025/08/25 13:52:14 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

class WrongAnimal {
	protected:
		std::string    type;
		WrongAnimal(const std::string& type);
	public:
		WrongAnimal(void);
		WrongAnimal(const WrongAnimal& other);
		virtual ~WrongAnimal(void);

		WrongAnimal&		operator=(const WrongAnimal& other);
		const std::string&	getType(void) const;
		void				setType(const std::string& type);
		void				makeSound(void) const;
};