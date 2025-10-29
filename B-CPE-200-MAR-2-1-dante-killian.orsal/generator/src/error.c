/*
** EPITECH PROJECT, 2022
** main
** File description:
** main
*/

#include "../includes/my.h"

int error (int argc, char **argv)
{
    if (argc < 3 || argc > 4)
        return 84;
    if (check(argv[1]) == 84 || check(argv[2]) == 84)
        return 84;
    if (str_int(argv[1]) == 0 || str_int(argv[2]) == 0)
        return 84;
    return 0;
}
