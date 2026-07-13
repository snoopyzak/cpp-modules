CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = RPN.cpp main.cpp
OBJS = RPN.o main.o
NAME = RPN

all: $(NAME)
$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
clean:
	rm -f *.o
fclean: clean
	rm -f $(NAME)
re: fclean all