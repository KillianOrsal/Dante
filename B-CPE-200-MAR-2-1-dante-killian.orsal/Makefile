##
## EPITECH PROJECT, 2023
## Dante
## File description:
## Global Makefile
##

.PHONY: generator solver clean fclean

GLOBAL = compil_global

$(GLOBAL):	generator solver

solver:
	cd ./solver && make

generator:
	cd ./generator && make

clean:
	cd ./generator && make clean
	cd ./solver && make clean

fclean:
	cd ./generator && make fclean
	cd ./solver && make fclean

re:	fclean $(GLOBAL)
