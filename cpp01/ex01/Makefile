CC = c++
CPPFLAGS = -Wall -Wextra -Werror -std=c++98
NAME = zombieHorde
SRCS = main.cpp Zombie.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(NAME)
$(NAME): $(OBJS)
	$(CC) $(CPPFLAGS) -o $@ $^
clean:
	rm -f $(OBJS)
fclean: clean
	rm -f $(NAME)
re: fclean all