/*
** EPITECH PROJECT, 2022
** bsq
** File description:
** bsq
*/
#include "my.h"

void puttab(char **tab)
{
    for (int i = 0; tab[i] != NULL; i ++) {
        my_putstr(tab[i]);
    }
}

int my_tablen(char **tab)
{
    int i = 0;
    while (tab[i] != NULL) {
        i ++;
    } return i;
}

int struct_len(struct node **tab)
{
    int i = 0;
    while (tab[i] != NULL) {
        i ++;
    } return i;
}
