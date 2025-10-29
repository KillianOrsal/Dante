/*
** EPITECH PROJECT, 2023
** count_rows
** File description:
** count_cols
*/

#include "../includes/my.h"

int count_char_first_line(char const *filepath)
{
    int size = 0, fd, i = 0;
    char buff[500];
    fd = open(filepath, O_RDONLY);
    read(fd, buff, 500);
    if (fd < 0)
        return (-1);
    while (buff[i] != '\n' || (buff[i - 1] >= 48 && buff[i - 1] <= 57)) {
        if (buff[i] != '\n' && (buff[i - 1] < 48 || buff[i - 1] > 57))
            size++;
        i++;
    }
    size = size - 1;
    close(fd);
    return (size);
}

int count_nbline(char *filepath)
{
    char tab;
    int cara = 0, line = 0, ch;
    int fd = open(filepath, O_RDONLY);
    if (fd == -1) {
        my_putstr("Error");
        return -1;
    }
    while ((ch = read(fd, &tab,1)) > 0) {
        if (tab != '\n') {
            cara += 1;
        }
        if (tab == '\n') {
            line += 1;
        }
    }
    close(fd);
    return (line);
}
