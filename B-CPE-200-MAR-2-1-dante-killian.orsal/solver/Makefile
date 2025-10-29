##
## EPITECH PROJECT, 2022
## makefile
## File description:
## makefile
##

NAME = solver

SRC = ./src/main.c 		\
	  ./src/my_put_nbr.c	\
	  ./src/load_2d_arr_from_file2.c	\
	  ./src/count_cols_rows.c	\
	  ./src/annexe.c	\
	  ./src/verif.c		\

OBJ = $(SRC:.c=.o)
CC=gcc

all:	$(OBJ)
		$(CC) $(SRC) -o $(NAME) -I../includes

clean:
		rm -f $(OBJ)

fclean: clean
		rm -f $(NAME)

re: fclean all
