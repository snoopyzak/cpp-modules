CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = Span.cpp main.cpp
OBJS = Span.o main.o
NAME = Span

all: $(NAME)
$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
clean:
	rm -f *.o
fclean: clean
	rm -f $(NAME)
re: fclean all