CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = ScalarConverter.cpp main.cpp
OBJS = ScalarConverter.o main.o
NAME = ScalarConverter

all: $(NAME)
$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
clean:
	rm -f *.o
fclean: clean
	rm -f $(NAME)
re: fclean all