FLAGS = c++ -Wall -Wextra -Werror -std=c++98
NAME = megaphone

SRC = megaphone.cpp

OBJ= $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(FLAGS) $(OBJ) -o $(NAME)

$(OBJ): $(SRC)
	$(FLAGS) -c $(SRC)

clean:
	rm -f $(OBJ)
fclean:
	rm -f $(OBJ) $(NAME)
re: fclean
	$(MAKE) all

