# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/27 17:12:35 by guillaumeco       #+#    #+#              #
#    Updated: 2024/11/27 17:13:11 by guillaumeco      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = animals

HEADER = ./
CC = g++
GCCFLAGS = -Wall -Wextra -Werror -std=c++98

SOURCES = Animal.cpp Brain.cpp Cat.cpp Dog.cpp main.cpp

OBJS = $(SOURCES:.cpp=.o)

all : $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(GCC_FLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	@$(CC) $(GCC_FLAGS) -c -I $(HEADER) ${@:.o=.cpp} -o $@

clean:
	@rm -f $(OBJS)

fclean:
	@rm -f $(NAME) $(OBJS)

re: fclean all

.PHONY: all clean fclean re