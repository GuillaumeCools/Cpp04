# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/28 17:46:17 by guillaumeco       #+#    #+#              #
#    Updated: 2024/11/28 17:47:09 by guillaumeco      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = animals

HEADER = ./
CC = g++
GCCFLAGS = -Wall -Wextra -Werror -std=c++98

SOURCES = main.cpp Animal.cpp Dog.cpp Cat.cpp Brain.cpp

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