CC = c++
CFLAGS = -Wall -Werror -Wextra -std=c++98
RM = rm -rf

NAME =  btc
INCLUDES = BitcoinExchange.hpp
SRC = BitcoinExchange.cpp main.cpp
OBJ = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJ) $(INCLUDES)
	$(CC) $(CFLAGS) $(OBJ) -o $@

%.o : %.cpp $(INCLUDES)
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re : fclean all

.PHONY : all clean fclean re
