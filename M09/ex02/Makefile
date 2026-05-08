# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/12 00:23:27 by keschouf          #+#    #+#              #
#    Updated: 2025/01/23 20:20:46 by keschouf         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRC = main.cpp \
		PmergeMe.cpp
CC = c++

C_FLAGS = -std=c++98 -Wall -Wextra -Werror

NAME = PmergeMe

OBJ = $(SRC:.cpp=.o)

all : $(NAME)

%.o: %.cpp
	$(CC) $(C_FLAGS) -c -o $@ $<

$(NAME) : $(OBJ)
	$(CC) $(C_FLAGS) -o $@ $^

clean :
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY: clean fclean