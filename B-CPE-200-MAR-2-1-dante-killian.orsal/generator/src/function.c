/*
** EPITECH PROJECT, 2022
** main
** File description:
** main
*/

#include "../includes/my.h"

int my_putstr (char const *str)
{
    int i;
    i = 0;
    while (str[i] != '\0') {
        my_putchar(str[i]);
        i++;
    }
    return 0;
}

void my_putchar(char c)
{
    write(1, &c, 1);
}

int str_int(char *str)
{
    int i = 0;
    int sum = 0;
    while (str[i] != '\0') {
        if (str[i] < 48 || str[i] > 57) {
            return 84;
        } else {
            sum = sum * 10 + (str[i] - 48);
            i++;
        }
    }
    return sum;
}

int is_valid_nb(char c)
{
    if (c >= 48 && c <= 57) {
        return 0;
    }
    return 84;
}

int check (char *str)
{
    for (int i = 0; str[i] != '\0';i++) {
        if (is_valid_nb(str[i]) == 84) {
            return 84;
        }
    }
    return 0;
}
