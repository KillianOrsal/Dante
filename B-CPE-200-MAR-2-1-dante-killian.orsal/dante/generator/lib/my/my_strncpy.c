/*
** EPITECH PROJECT, 2023
** my_strncpy
** File description:
** PHOS
*/

#include "my.h"

char *my_strncpy(char *dest, char const *src, int a)
{
    int i = 0;

    while (src[i] != '\0' && i < a) {
        dest[i] = src[i];
        i++;
    }
    if (a > i)
        dest[i] = '\0';
    return (dest);
}
