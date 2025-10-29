/*
** EPITECH PROJECT, 2023
** jdp
** File description:
** jsp
*/
#include "my.h"

int main(int ac, char **av)
{
    if (ac == 2) {
        char buffer[250000];
        int fd = open(av[1], O_RDONLY);
        int sz = read(fd, buffer, 250000);
        if (sz < 0) return 84;
        buffer[sz] = '\0'; close(fd);
        if (my_strlen(buffer) == 0) {
            write(1, "could not read from file.\n", 26);
            return 84;
        }
        char **maze = my_str_to_word_array(av[1], buffer);
        return solve_maze(maze);
    } else {
        return 84;
    }
}

int solve_maze(char **maze)
{
    char *ways; int y = 0; int v = 0; int best = 0;
    int sizeofmalloc = my_strlen(maze[0]) * my_tablen(maze);
    struct node **open = malloc (sizeof (struct node*) * sizeofmalloc + 1);
    int xf = my_tablen(maze) - 1; int yf = my_strlen(maze[xf]) - 1;
    open[best] = malloc (sizeof (struct node)); open[best]->x = 0;
    open[best]->y = 0; open[best]->h = calculate_h(maze, 0, 0);
    open[best]->c = 0; open[best]->total = open[best]->h;
    open[best + 1] = NULL; open[0]->blen = 1;
    if ((maze[0][0] == 'X') || (maze[xf][yf] == 'X')) return 84;
    while (v == 0) {
        ways = search_adj(maze, open, best);
        open = add_list01(best, ways, open, maze);
        open = add_list02(best, ways, open, maze);
        best = best_path(open);
        if (open[0]->nbrc == open[0]->blen) {
            write(1, "no solution found\n", 18); return 0;
        }
        if ((open[best]->x == xf) && (open[best]->y == yf)) {
            puttab(print_soluce(maze, open, best)); return 0;
        } }
}

char **print_soluce(char **maze, struct node **open, int best)
{
    int len = best; int prec = len;
    maze[open[prec]->x][open[prec]->y] = 'o';
    maze[0][0] = 'o';
    while (len != 0) {
        if ((open[len]->x == open[prec]->px) &&
        (open[len]->y == open[prec]->py)) {
            prec = len;
            maze[open[prec]->x][open[prec]->y] = 'o';
        } len --;
    }
    return maze;
}

int best_path(struct node **open)
{
    int smallest = 999999999; int best = 0;
    for (int i = 0; open[i] != NULL; i++) {
        if ((open[i]->total < smallest) && (open[i]->closed != 1)) {
            smallest = open[i]->total;
            best = i;
        }
    } return best;
}
