/*
** EPITECH PROJECT, 2023
** show and lenght
** File description:
** Gappy
*/

#include "dante.h"

int array_len(char **map)
{
    int i = 0;
    while (map[i])
        i++;
    return (i);
}

void show_map(char **map)
{
    int i = 0;
    for (; map[i] != NULL; i++) {
        my_putstr(map[i]);
        my_putchar('\n');
    }
}

void first_char(phos_t *ALL)
{
    for (int m = 0; m < ALL->high - 1; m += 2)
        for (int j = 0; j != ALL->width; j++)
            ALL->map[m][j] = '*';
}

void give_more_complexity(phos_t *ALL)
{
    for (int x = 0; x < ALL->width - 1; x += 2) {
        ALL->map[rand() % ALL->high][x] = '*';
    }
}
