/*
** EPITECH PROJECT, 2023
** before maze
** File description:
** Read Re Zero Arc 6
*/

#include "dante.h"

void before_maze(phos_t *ALL)
{
    if (ALL->high % 2 == 1)
        for (int n = 0; n != ALL->width; n++)
            ALL->map[ALL->high - 1][n] = '*';
    create_algorithm_imperfect(ALL);
}

void second_before_maze(phos_t *ALL)
{
    if (ALL->high % 2 == 1)
        for (int n = 0; n != ALL->width; n++)
            ALL->map[ALL->high - 1][n] = '*';
    create_algorithm_perfect(ALL);
}
