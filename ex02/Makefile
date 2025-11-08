# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/08 16:03:30 by zaakrab           #+#    #+#              #
#    Updated: 2025/11/08 16:03:31 by zaakrab          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CPP = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = main.cpp FragTrap.cpp ScavTrap.cpp ClapTrap.cpp
OBJS = $(SRCS:.cpp=.o)
NAME = fragtrap

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CXXFLAGS) -o $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
