##
## EPITECH PROJECT, 2022
## makefile
## File description:
## makefile
##

NAME = generator

SRC = ./src/main.c 		\
	  ./src/function.c 		\
	  ./src/error.c 	\
	  ./src/parfait.c 	\

OBJ = $(SRC:.c=.o)
CC=gcc

all:	$(OBJ)
		$(CC) $(SRC) -o $(NAME) -I../includes

clean:
		rm -f $(OBJ)

fclean: clean
		rm -f $(NAME)

re: fclean all
