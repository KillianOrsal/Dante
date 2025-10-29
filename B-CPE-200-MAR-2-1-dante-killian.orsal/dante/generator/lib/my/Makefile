##
## EPITECH PROJECT, 2023
## makefile
## File description:
## PHOS
##

SRC	=	my_getnbr.c \
		my_isneg.c \
		my_putchar.c \
		my_putnbr.c \
		my_putstr.c \
		my_strcat.c \
		my_strcmb.c \
		my_strcmp.c \
		my_strcpy.c \
		my_strdup.c \
		my_strlen.c \
		my_strncmp.c \
		my_strncpy.c \
		my_str_to_word_array.c \
		my_swap.c \

NAME	=	libmy.a

OBJ	=	$(SRC:.c=.o)

all:	$(NAME)

$(NAME):	$(OBJ)
	ar rc $(NAME) $(OBJ)
clean:
	rm -f $(OBJ)
	rm -f *~

fclean:	clean
	rm -f $(NAME)

re:	fclean all
