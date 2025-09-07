# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: huidris <huidris@student.42kl.edu.my>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/31 23:24:00 by huidris           #+#    #+#              #
#    Updated: 2025/08/10 00:28:59 by huidris          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= animal

FLAGS	= -Wall -Wextra -Werror -std=c++98

CC		= c++

SRC		= Animal.cpp Cat.cpp Dog.cpp main.cpp Brain.cpp

$(NAME): $(SRC)
		$(CC) $(FLAGS) $(SRC) -o $(NAME)

all: $(NAME)

clean:
	clear

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
