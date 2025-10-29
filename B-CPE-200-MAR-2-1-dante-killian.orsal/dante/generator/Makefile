##
## EPITECH PROJECT, 2022
## Makefile
## File description:
## PHOS
##

SRC	=	lib/my/*.c \
		main.c \
		algorithm.c \
		before_maze.c \
		error_handler.c \
		params.c \
		perfect_imperfect.c \

OBJ	=	$(SRC:.c=.o)

NAME	=	generator

all:	$(NAME)


$(NAME):
	gcc $(SRC) -o $(NAME) -g3 -L ./

clean:	$(rm -f $(OBJ))
	rm -f *.o
	rm -f *~
	rm -f ../libmy.a

fclean :clean
	rm -f $(NAME)

re:	fclean all
