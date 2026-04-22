# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/30 19:41:21 by joao-vri          #+#    #+#              #
#    Updated: 2026/04/08 16:44:46 by joao-vri         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = ex03
C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -std=c++98

FILES = main.cpp \
		HumanA.cpp \
		HumanB.cpp \
		Weapon.cpp \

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