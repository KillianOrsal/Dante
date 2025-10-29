/*
** EPITECH PROJECT, 2023
** error handler
** File description:
** Gappy
*/

#include "dante.h"

int argc_handler(int argc)
{
    if (argc < 3) {
        printf("argc = %d\n", argc);
        printf("%s\n", "Not enough arguments , please insert 3 arguments");
        return (84);
    }
    if (argc > 5) {
        printf("argc = %d\n", argc);
        printf("%s\n", "Too much arguments, please insert 3 or 4 arguments");
        return (84);
    }
    return (0);
}

int verif_char(char *buffer)
{
    int a = 0;
    int b = 0;
    for (b = a; buffer[b] != '\0'; b++)
        if (buffer[b] != '\n' && buffer[b] != 'X' && buffer[b] != '*') {
            return (84);
        }
    return (0);
}

int error_handling(int argc, char **argv)
{
    if (argc_handler(argc) == 84)
        return (84);
    return (0);
}
