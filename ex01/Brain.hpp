/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 17:10:56 by guillaumeco       #+#    #+#             */
/*   Updated: 2024/11/27 17:19:06 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

class Brain {
	private:
		std::string		ideas[100];
		unsigned int	size;
	public:
		Brain(void);
		Brain(const Brain& other);
		~Brain(void);

		Brain&				operator=(const Brain& other);
		void				addIdea(std::string idea);
		const std::string&	getIdea(unsigned int index) const;
};