# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/06/17 08:03:46 by keschouf          #+#    #+#              #
#    Updated: 2024/06/21 13:46:27 by keschouf         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRC = main.cpp \
		AAnimal.cpp \
		Cat.cpp \
		Dog.cpp \
		WrongAnimal.cpp \
		WrongCat.cpp \
		Brain.cpp

CC = c++

C_FLAGS = -std=c++98 -Wall -Wextra -Werror

NAME = Animals

OBJ = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(C_FLAGS) -o $@ $^

%.o: %.cpp
	$(CC) $(C_FLAGS) -c -o $@ $<

clean :
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY: clean fclean
