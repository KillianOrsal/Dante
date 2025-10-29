/*
** EPITECH PROJECT, 2023
** jsp
** File description:
** jsp
*/
#include <sys/types.h>
#include <unistd.h>
#include <signal.h>
#include <stdio.h>
#include <sys/syscall.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <dirent.h>
#include <sys/wait.h>
#include <features.h>

typedef struct node{
    char **maze;
    int blen, nbrc;
    int x, y;
    int h;
    int c;
    int total;
    int px, py;
    int closed;
} n_struct;

#ifndef MYH_H
    #define MYH_H

    char *search_adj(char **maze, struct node **open, int best);
    int solve_maze(char **maze);
    int calculate_h(char **maze, int x, int y);
    int best_path(struct node **open);
    n_struct **add_list01(int best, char *ways, n_struct **open, char **maze);
    n_struct **add_list02(int best, char *ways, n_struct **open, char **maze);
    char *search_adj(char **maze, struct node **open, int best);
    int my_putstr(char const *str);
    void my_putchar(char c);
    int my_put_nbr(int nb);
    char **my_str_to_word_array(char *str, char *buffer);
    int my_strlen(char *str);
    int check_if_exist(struct node **open, char way, int best);
    void puttab(char **tab);
    int my_tablen(char **tab);
    int struct_len(struct node **tab);
    char **print_soluce(char **maze, struct node **open, int best);
    int check_closed(char **maze, struct node **open);

#endif
