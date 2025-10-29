/*
** EPITECH PROJECT, 2022
** main
** File description:
** main
*/

#include "../includes/my.h"

int main (int argc,char **argv)
{
    int fd;
    fd = open(argv[1], O_RDONLY);
    if (argc < 2)
        return (84);
    if (fd == -1)
        return (84);
    int nb_rows = count_nbline(argv[1]);
    int nb_cols = count_char_first_line(argv[1]);
    char **maze = load_2d_arr_from_fi(argv[1], nb_rows, nb_cols);
    maze[nb_rows] = NULL;
    if (verif_maze(maze, 0) == 1)
        return (84);
    solver(maze, nb_rows, nb_cols);
    free(maze);
}

int solver(char **maze, int nb_rows, int nb_cols)
{
    int **mazei = malloc(sizeof(int *) * nb_rows), i = 0;
    while (i <= nb_rows + 1)
        mazei[i] = malloc(sizeof(int) * nb_cols + 1), i++;
    fill_in_mazei(mazei, nb_rows, nb_cols);
    mazei[nb_rows - 1][nb_cols] = 1;
    noeud *a_exp = malloc(sizeof(*a_exp));
    noeud *exp = malloc(sizeof(*exp));
    exp->x = nb_rows - 1, exp->y = nb_cols, exp->g = 0, a_exp = NULL;
    add_next_noeuds(&a_exp, &exp, maze, nb_rows);
    while (a_exp != NULL && (exp->x != 0 || exp->y != 0)) {
        get_cost_min(&a_exp, &exp, mazei);
        add_next_noeuds(&a_exp, &exp, maze, nb_rows);
    }
    maze[nb_rows - 1][nb_cols + 1] = '\0';
    if (exp->x == 0 && exp->y == 0) {
        parcours_chemin(mazei, maze, nb_rows, nb_cols);
        display(maze);
    } else
        my_putstr("not solution found\n");
    free(mazei); return (0);
}

void add_next_noeuds(noeud **a_exp, noeud **exp, char **maze, int nb_rows)
{
    if (maze[(*exp)->x][(*exp)->y + 1] == '*') {
        if (verif_in_liste(&(*exp), (*exp)->x, (*exp)->y + 1) == 1)
            add_list(&(*a_exp), (*exp)->x, (*exp)->y + 1, (*exp)->g + 1);
    }
    if ((*exp)->y > 0 && maze[(*exp)->x][(*exp)->y - 1] == '*') {
        if (verif_in_liste(&(*exp), (*exp)->x, (*exp)->y - 1) == 1)
            add_list(&(*a_exp), (*exp)->x, (*exp)->y - 1, (*exp)->g + 1);
    }
    if ((*exp)->x < nb_rows - 1 && maze[(*exp)->x + 1][(*exp)->y] == '*') {
        if (verif_in_liste(&(*exp), (*exp)->x + 1, (*exp)->y) == 1)
            add_list(&(*a_exp), (*exp)->x + 1, (*exp)->y, (*exp)->g + 1);
    }
    if ((*exp)->x > 0 && maze[(*exp)->x - 1][(*exp)->y] == '*') {
        if (verif_in_liste(&(*exp), (*exp)->x - 1, (*exp)->y) == 1)
            add_list(&(*a_exp), (*exp)->x - 1, (*exp)->y, (*exp)->g + 1);
    }
}

void get_cost_min(noeud **a_exp, noeud **exp, int **mazei)
{
    int min = 0, x_min = 0, y_min = 0;
    noeud *small = malloc(sizeof(*small));
    small = (*a_exp);
    min = small->g, x_min = small->x, y_min = small->y;
    while (small != NULL) {
        if ((small->g < min && small->g > 0) || (min == 0 && small->g != 0))
            min = small->g, x_min = small->x, y_min = small->y;
        small = small->next;
    }
    small = NULL;
    add_in_int(mazei, x_min, y_min);
    while ((*a_exp) != NULL) {
        if ((*a_exp)->x == x_min && (*a_exp)->y == y_min) {
            add_list(&(*exp), (*a_exp)->x, (*a_exp)->y, (*a_exp)->g);
        } else
            add_list(&small, (*a_exp)->x, (*a_exp)->y, (*a_exp)->g);
        (*a_exp) = (*a_exp)->next;
    }
    (*a_exp) = small;
}

void add_in_int(int **mazei, int x_min, int y_min)
{
    int min = 0, min2 = 0, plusx = mazei[x_min + 1][y_min], moinx = 0;
    int plusy = mazei[x_min][y_min + 1], moiny = 0, verif = 0;
    if (x_min > 0)
        moinx = mazei[x_min - 1][y_min];
    if (y_min > 0)
        moiny = mazei[x_min][y_min - 1];
    if (plusx != 0)
        min = plusx, verif = 1;
    if (moinx != 0 && verif == 0)
        min = moinx, verif = 1;
    if (plusy != 0 && verif == 0)
        min = plusy, verif = 1;
    if (moiny != 0 && verif == 0)
        min = moiny;
    if (moinx != 0 && moinx < min)
        min = moinx;
    if (plusy != 0 && plusy < min)
        min = plusy;
    if (moiny != 0 && moiny < min)
        min = moiny; mazei[x_min][y_min] = min + 1;
}
