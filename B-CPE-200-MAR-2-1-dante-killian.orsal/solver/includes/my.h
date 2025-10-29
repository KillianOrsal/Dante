/*
** EPITECH PROJECT, 2022
** my_h
** File description:
** my_h
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include "liste_pos.h"

#ifndef MY_H
    # define MY_H

    char **load_2d_arr_from_fi(char const *filepath, int nb_rows, int nb_cols);
    int my_strlen(char const *str);
    void my_putchar(char c);
    void my_putstr(char const *str);
    void my_put_nbr(int nb);
    void display(char **tab);
    int count_char_first_line(char const *filepath);
    int count_nbline(char *filepath);
    void add_list(noeud **liste, int x, int y, int g);
    void display_int(int **tab, int nb_rows, int nb_cols);
    int solver(char **maze, int nb_rows, int nb_cols);
    int verif_in_liste(noeud **exp, int x, int y);
    void get_cost_min(noeud **a_exp, noeud **exp, int **mazei);
    void add_next_noeuds(noeud **a_exp, noeud **exp, char **maze, int nb_rows);
    void add_in_int(int **mazei, int x, int y);
    void fill_in_mazei(int **mazei, int nb_rows, int nb_cols);
    void parcours_chemin(int **mazei, char **maze, int nb_rows, int nb_cols);
    int find_min(int **mazei, int *coord, int nb_rows, int nb_cols);
    int verif_maze(char **maze, int i);
#endif
