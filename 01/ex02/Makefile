# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/27 16:30:35 by joao-vri          #+#    #+#              #
#    Updated: 2026/03/27 16:35:29 by joao-vri         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = ex01
C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -std=c++98

FILES = main.cpp
OBJFILES = $(FILES:.cpp=.o)

all: $(NAME)

$(NAME):$(OBJFILES)
	$(C++) $(C++_FLAGS) $(OBJFILES) -o $(NAME)

%.o: %.cpp
	$(C++) $(C++_FLAGS) -c $< -o $@

clean:
	rm -f $(OBJFILES)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re