NAME = bureaucrat
SRC = main.cpp Bureaucrat.cpp AForm.cpp PresidentialPardonForm.cpp RobotomyRequestForm.cpp ShrubberyCreationForm.cpp Intern.cpp
OBJ = $(SRC:%.cpp=%.o)
FLAG =  -Wall -Wextra -Werror -std=c++98 -pedantic
RM = rm -f
CXX = c++

%.o: %.cpp
	$(CXX) $(FLAG) -c $^ -o $@

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(FLAG) $^ -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re