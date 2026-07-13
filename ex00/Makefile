CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = BitcoinExchange.cpp main.cpp
OBJS = BitcoinExchange.o main.o
NAME = btc

all: $(NAME)
$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
clean:
	rm -f *.o
fclean: clean
	rm -f $(NAME)
re: fclean all