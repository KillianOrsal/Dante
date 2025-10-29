##
## EPITECH PROJECT, 2023
## makefile
## File description:
## Gappy
##

SOLVER	=	solver/

GENERATOR = generator/

all	:	$(OBJ)
		make -C $(GENERATOR)
		make -C $(SOLVER)

clean	:
		make clean -C $(GENERATOR)
		make clean -C $(SOLVER)

fclean	:	clean
		make fclean -C $(GENERATOR)
		make fclean -C $(SOLVER)

re	:	fclean all
