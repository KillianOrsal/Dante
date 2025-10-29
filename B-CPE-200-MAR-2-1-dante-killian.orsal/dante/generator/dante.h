/*
** EPITECH PROJECT, 2023
** my h
** File description:
** PHOS
*/

    #include <string.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <stdio.h>
    #include <sys/stat.h>
    #include <fcntl.h>
    #include <stdarg.h>
    #include <sys/types.h>
    #include <time.h>
    #include "lib/my/my.h"

#ifndef __DANTE_H__
    #define __DANTE_H__

typedef struct phos {
    char **map;
    int width;
    int high;
    int perfect;
}phos_t;

//error_handler.c
int argc_handler(int argc);
int verif_char(char *buffer);
int verif_dimension(char **argv);
int error_handling(int argc, char **argv);

//algorithm.c
int fill_numbers(phos_t *ALL, int argc, char **argv);
void create_algorithm_imperfect(phos_t *ALL);
void give_more_complexity(phos_t *ALL);
void create_algorithm_perfect(phos_t *ALL);

//before_maze.c
void before_maze(phos_t *ALL);
void second_before_maze(phos_t *ALL);

//params.c
int array_len(char **map);
void show_map(char **map);
void first_char(phos_t *ALL);

//perfect_imperfect.c
void maze_imperfect(phos_t *ALL);
void maze_perfect(phos_t *ALL);
void final_maze(phos_t *ALL);
#endif
