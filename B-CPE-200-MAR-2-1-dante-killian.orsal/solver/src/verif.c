/*
** EPITECH PROJECT, 2023
** verif
** File description:
** verif
*/

#include "../includes/my.h"

int verif_maze(char **maze, int i)
{
    int j = 0;
    while (maze[i][j] != '\0') {
        if (maze[i][j] != '*' && maze[i][j] != 'X' && maze[i][j] != '\n')
            return (1);
        j++;
    }
    i++;
    if (maze[i] != NULL)
        if (verif_maze(maze, i) == 1)
            return (1);
    return (0);
}
