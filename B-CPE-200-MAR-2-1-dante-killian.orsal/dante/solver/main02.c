/*
** EPITECH PROJECT, 2023
** jdp
** File description:
** jsp
*/
#include "my.h"

int check_if_exist(struct node **open, char way, int best)
{
    int x = 0; int y = 0;
    if (way == 'r') {
        x = open[best]->x; y = open[best]->y + 1;
    }
    if (way == 'l') {
        x = open[best]->x; y = open[best]->y - 1;
    }
    if (way == 't') {
        x = open[best]->x - 1; y = open[best]->y;
    }
    if (way == 'b') {
        x = open[best]->x + 1; y = open[best]->y;
    }
    for (int i = 0; open[i] != NULL; i ++) {
        if ((open[i]->x == x) && (open[i]->y == y)) return 1;
    } return 0;
}

n_struct **add_list01(int best, char *ways, n_struct **open, char **maze)
{
    int len = open[0]->blen;
    for (int i = 0; ways[i] != '\0'; i ++) {
        if ((ways[i] == 'r') && (check_if_exist(open, ways[i], best) == 0)) {
            open[len] = malloc (sizeof (struct node));
            open[len]->x = open[best]->x; open[len]->y = open[best]->y + 1;
            open[len]->h = calculate_h(maze, open[best]->x, open[best]->y);
            open[len]->c = open[best]->c + 1; open[len]->px = open[best]->x;
            open[len]->py = open[best]->y;
            open[len]->total = open[len]->h + open[len]->c;
            len ++; open[len] = NULL; open[0]->blen = len;
        }
        if ((ways[i] == 'l') && (check_if_exist(open, ways[i], best) == 0)) {
            len = struct_len(open); open[len] = malloc (sizeof (struct node));
            open[len]->x = open[best]->x; open[len]->y = open[best]->y - 1;
            open[len]->h = calculate_h(maze, open[best]->x, open[best]->y);
            open[len]->c = open[best]->c + 1; open[len]->px = open[best]->x;
            open[len]->py = open[best]->y;
            open[len]->total = open[len]->h + open[len]->c;
            len ++; open[len] = NULL; open[0]->blen = len;
        } } return open;
}

n_struct **add_list02(int best, char *ways, n_struct **open, char **maze)
{
    int len = open[0]->blen;
    for (int i = 0; ways[i] != '\0'; i ++) {
        if ((ways[i] == 't') && (check_if_exist(open, ways[i], best) == 0)) {
            open[len] = malloc (sizeof (struct node));
            open[len]->x = open[best]->x - 1; open[len]->y = open[best]->y;
            open[len]->h = calculate_h(maze, open[best]->x, open[best]->y);
            open[len]->c = open[best]->c + 1; open[len]->px = open[best]->x;
            open[len]->py = open[best]->y;
            open[len]->total = open[len]->h + open[len]->c;
            len ++; open[len] = NULL; open[0]->blen = len;
        }
        if ((ways[i] == 'b') && (check_if_exist(open, ways[i], best) == 0)) {
            open[len] = malloc (sizeof (struct node));
            open[len]->x = open[best]->x + 1; open[len]->y = open[best]->y;
            open[len]->h = calculate_h(maze, open[best]->x, open[best]->y);
            open[len]->c = open[best]->c + 1; open[len]->px = open[best]->x;
            open[len]->py = open[best]->y;
            open[len]->total = open[len]->h + open[len]->c;
            len ++; open[len] = NULL; open[0]->blen = len;
        } } open[best]->closed = 1; open[0]->nbrc ++; return open;
}

char *search_adj(char **maze, struct node **open, int best)
{
    char *str = malloc (sizeof (char) * 5); int i = 0;
    if ((open[best]->y != my_strlen(maze[0]) - 1)
    && (open[best]->y + 1 != open[best]->py) &&
    (maze[open[best]->x][open[best]->y + 1] == '*')) {
        str[i] = 'r'; i ++;
    }
    if ((open[best]->x != my_tablen(maze) - 1)
    && (open[best]->x + 1 != open[best]->px) &&
    (maze[open[best]->x + 1][open[best]->y] == '*')) {
        str[i] = 'b'; i ++;
    }
    if ((open[best]->y != 0) && (open[best]->y - 1 != open[best]->py)
    && (maze[open[best]->x][open[best]->y - 1] == '*')) {
        str[i] = 'l'; i ++;
    }
    if ((open[best]->x != 0) && (open[best]->x - 1 != open[best]->px)
    && (maze[open[best]->x - 1][open[best]->y] == '*')) {
        str[i] = 't'; i ++;
    } str[i] = '\0';
    return str;
}

int calculate_h(char **maze, int x, int y)
{
    return (abs(x - my_strlen(maze[0])) + abs(y - my_tablen(maze)) - 1);
}
