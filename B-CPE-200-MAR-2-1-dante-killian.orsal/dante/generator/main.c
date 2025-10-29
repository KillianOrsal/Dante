/*
** EPITECH PROJECT, 2023
** main
** File description:
** GAPPY
*/

#include "dante.h"

int main(int argc, char **argv)
{
    phos_t *ALL = malloc(sizeof(phos_t));
    ALL->high = get_nbr(argv[1]);
    ALL->width = get_nbr(argv[2]);
    if (ALL->high <= 0 || ALL->width <= 0)
        return (84);
    if (error_handling(argc, argv) == 84)
        return (84);
    if (argc == 4 && my_strcmp("perfect", argv[3]) == 0) {
        fill_numbers(ALL, argc, argv);
        srand(time(0));
        maze_perfect(ALL);
    }
    if (argc == 3) {
        fill_numbers(ALL, argc, argv);
        srand(time(0));
        maze_imperfect(ALL);
    }
    return (0);
}
