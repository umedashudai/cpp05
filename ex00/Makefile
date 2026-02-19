NAME = bureaucrat
SRC = main.cpp Bureaucrat.cpp
OBJ = $(SRC:%.cpp=%.o)
FLAG =  -Wall -Wextra -Werror -std=c++98 -pedantic
RM = rm -f
CC = c++

%.o: %.cpp
	$(CC) $(FLAG) -c $^ -o $@

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAG) $^ -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re