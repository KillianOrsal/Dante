/*
** EPITECH PROJECT, 2023
** perfect and imperfect
** File description:
** Read Re Zero Arc 6
*/

#include "dante.h"

void maze_imperfect(phos_t *ALL)
{
    before_maze(ALL);
    for (int m = 0; m != ALL->high - 1; m++)
        printf("%s\n", ALL->map[m]);
    printf("%s", ALL->map[ALL->high- 1]);
}

void maze_perfect(phos_t *ALL)
{
    second_before_maze(ALL);
    for (int m = 0; m != ALL->high - 1; m++)
        printf("%s\n", ALL->map[m]);
    printf("%s", ALL->map[ALL->high- 1]);
}
