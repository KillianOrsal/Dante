/*
** EPITECH PROJECT, 2022
** load_2d_arr_from_file
** File description:
** load_2d_arr_from_file
*/

#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>
#include "../includes/my.h"

char **load_2d_arr_from_fi(char const *filepath, int nb_rows, int nb_cols)
{
    char **rec = NULL, tab;
    struct stat info;
    stat(filepath, &info);
    int size = info.st_size, r = 1, i = 0, fd, a = 0, b = 0;
    rec = malloc(sizeof(char*) * nb_rows + 2);
    while (i <= nb_rows + 1) {
        rec[i] = malloc(sizeof(char) * nb_cols + 1), i++;
    }
    fd = open(filepath, O_RDONLY);
    while (r = read(fd, &tab, r) > 0 ) {
        if (tab != '\n')
            rec[a][b] = tab, b++;
        if (tab == '\n')
            rec[a][b] = tab, rec[a][b + 1] = '\0', a++, b = 0;
    }
    rec[a + 1] = 0;
    close (fd);
    return (rec);
}
