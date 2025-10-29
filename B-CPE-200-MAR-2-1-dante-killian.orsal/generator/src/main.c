/*
** EPITECH PROJECT, 2022
** main
** File description:
** main
*/

#include "../includes/my.h"

void trace_chemin (int axe_x,int axe_y,char **tab,char *perfect)
{
    int current_y = 0,current_x = 0;
    int end_y = axe_y - 1,end_x = axe_x - 1;
    int direction;
    srand(time(NULL));
    while (current_x != end_x) {
        direction = rand() % 4;
        if (direction == 0 && current_x > 0) {
            current_x--;
        }
        if (direction == 1 && current_x < axe_x - 1) {
            current_x++;
        }
        if (direction == 2 && current_y > 0) {
            current_y--;
        }
        if (direction == 3 && current_y < axe_y - 1) {
            current_y++;
        }tab[current_x][current_y] = '*';
    }is_perfect(axe_x,axe_y,tab,perfect);
}

void generator (int axe_x,int axe_y,char **tab,char *perfect)
{
    for (int y = 0; y < axe_x; y++) {
        for (int x = 0; x < axe_y; x++) {
            (y % 2 == 0) ? tab[y][x] = 'X' : 0;
            (y % 2 != 0) ? tab[y][x] = '*' : 0;
        }
    }
    tab[0][0] = '*';
    tab[axe_x - 1][axe_y - 1] = '*';
    trace_chemin (axe_x,axe_y,tab,perfect);
}

void generator_malloc (int axe_x,int axe_y,char *perfect)
{
    int i;
    char **tab = malloc(sizeof(char**) * axe_x + 1);
    for (i = 0; i < axe_x + 1;i++) {
        tab[i] = malloc(sizeof(char*) * axe_y);
    }
    generator(axe_x,axe_y,tab,perfect);
}

int main (int argc, char **argv)
{
    if (error(argc,argv) == 84)
        return 84;
    generator_malloc(str_int(argv[1]),str_int(argv[2]),argv[3]);
    return 0;
}
