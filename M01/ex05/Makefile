# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/06/17 07:33:37 by keschouf          #+#    #+#              #
#    Updated: 2024/06/19 10:24:47 by keschouf         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRC = main.cpp \
		Harl.cpp

CC = c++

C_FLAGS = -std=c++98 -Wall -Wextra -Werror

NAME = Harl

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
