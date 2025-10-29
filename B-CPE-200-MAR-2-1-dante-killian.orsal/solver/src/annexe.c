/*
** EPITECH PROJECT, 2023
** annexe
** File description:
** annexe
*/

#include "../includes/my.h"

void fill_in_mazei(int **mazei, int nb_rows, int nb_cols)
{
    int i = 0, j = 0;
    while (i < nb_rows) {
        while (j <= nb_cols) {
            mazei[i][j] = 0;
            j++;
        }
        j = 0, i++;
    }
}

void add_list(noeud **liste, int x, int y, int g)
{
    noeud *nouveau = malloc(sizeof(*nouveau));
    nouveau->x = x;
    nouveau->y = y;
    nouveau->g = g;
    nouveau->next = (*liste);
    (*liste) = nouveau;
}

int verif_in_liste(noeud **exp, int x, int y)
{
    noeud *verif = malloc(sizeof(*verif));
    verif = (*exp);
    while (verif != NULL) {
        if (verif->x == x && verif->y == y)
            return (0);
        verif = verif->next;
    }
    return (1);
}

void parcours_chemin(int **mazei, char **maze, int nb_rows, int nb_cols)
{
    int x = 0, y = 0, p = mazei[x][y];
    int min = 0, verif = 0, i = 0, coord[2] = {x, y};
    maze[0][0] = 'o';
    while (x != nb_rows - 1 || y != nb_cols) {
        coord[0] = x, coord[1] = y;
        min = find_min(mazei, coord, nb_rows, nb_cols);
        if (x > 0 && min == mazei[x - 1][y])
            x--, verif = 1;
        if (y > 0 && min == mazei[x][y - 1] && verif == 0)
            y--, verif = 1;
        if (y < nb_cols && min == mazei[x][y + 1] && verif == 0)
            y++, verif = 1;
        if (x < nb_rows - 1 && min == mazei[x + 1][y] && verif == 0)
            x++;
        verif = 0;
        maze[x][y] = 'o';
    }
}

int find_min(int **mazei, int *coord, int nb_rows, int nb_cols)
{
    int first_valid = 0, min = 0, moinx = 0, plusx = 0, moiny = 0, plusy = 0;
    if (coord[0] > 0)
        moinx = mazei[coord[0] - 1][coord[1]];
    if (coord[1] > 0)
        moiny = mazei[coord[0]][coord[1] - 1];
    if (coord[0] < nb_rows - 1)
        plusx = mazei[coord[0] + 1][coord[1]];
    if (coord[1] < nb_cols)
        plusy = mazei[coord[0]][coord[1] + 1];
    if (moinx > 0 && (moinx < min || !first_valid))
        min = moinx, first_valid = 1;
    if (moiny > 0 && (moiny < min || !first_valid))
        min = moiny, first_valid = 1;
    if (plusx > 0 && (plusx < min || !first_valid))
        min = plusx, first_valid = 1;
    if (plusy > 0 && (plusy < min || !first_valid))
        min = plusy, first_valid = 1;
    return min;
}
