CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS = Base.cpp main.cpp
OBJS = Base.o main.o
NAME = Base

all: $(NAME)
$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)
clean:
	rm -f *.o
fclean: clean
	rm -f $(NAME)
re: fclean all