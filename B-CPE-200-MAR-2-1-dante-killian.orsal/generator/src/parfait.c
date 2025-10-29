/*
** EPITECH PROJECT, 2022
** parfait
** File description:
** parfait
*/

#include "../includes/my.h"

void display (int axe_x,char **tab)
{
    for (int a = 0; a != axe_x; a++) {
        my_putstr(tab[a]);
        if (a != axe_x - 1) {
            my_putchar('\n');
        }
    }
}

int my_strcmp (char *valeur1, char * valeur2)
{
    int i = 0;
    while (valeur1[i] != '\0') {
        if (valeur1[i] == valeur2[i]) {
            i ++;
        } else {
            return -1;
        }
    }
    return 0;
}

void maze_perfect (int axe_x,int axe_y,char **tab)
{
    int is_start = 0;
    for (int i = 0; tab[axe_x - 2][i] != '\0';i++) {
        if (tab[axe_x - 2][i] == '*' && is_start == 0) {
            is_start = 1;
            i++;
        }
        if (is_start == 1 && tab[axe_x - 2][i] == '*') {
            tab[axe_x - 2][i] = 'X';
        }
    }
    display (axe_x,tab);
}

void is_perfect (int axe_x,int axe_y,char **tab,char *perfect)
{
    if (perfect != NULL) {
        if (my_strcmp("perfect",perfect) == 0) {
            maze_perfect(axe_x,axe_y,tab);
        }
    } else {
        display (axe_x,tab);
    }
}
