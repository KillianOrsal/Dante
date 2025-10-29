/*
** EPITECH PROJECT, 2023
** recup nbr
** File description:
** PHOS
*/

#include "dante.h"

int fill_numbers(phos_t *ALL, int argc, char **argv)
{
    int m = 0;
    ALL->high = get_nbr(argv[1]);
    ALL->width = get_nbr(argv[2]);
    ALL->map = malloc(sizeof(char *) * ALL->high);
    for (; m != ALL->high; m++) {
        ALL->map[m] = malloc(sizeof(char *) * ALL->width);
    }
    ALL->map[m] = NULL; m = 0;
    for (; ALL->map[m] != NULL; m++) {
        for (int n = 0; n != ALL->width; n++)
            ALL->map[m][n] = 'X';
        ALL->map[m][ALL->width] = '\0';
    }
}

void create_algorithm_imperfect(phos_t *ALL)
{
    first_char(ALL);
    for (int m = 1; m < ALL->high - 1; m += 2) {
        ALL->map[m][rand() % ALL->width] = '*';
        ALL->map[m][rand() % ALL->width] = '*';
        give_more_complexity(ALL);
    }
    ALL->map[ALL->high - 1][ALL->width - 1] = '*';
}

void create_algorithm_perfect(phos_t *ALL)
{
    first_char(ALL);
    for (int m = 1; m < ALL->high - 1; m += 2) {
            ALL->map[m][rand() % ALL->width] = '*';
        }
    ALL->map[ALL->high - 1][ALL->width - 1] = '*';
}
