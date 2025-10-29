/*
** EPITECH PROJECT, 2023
** my strdup
** File description:
** PHOS
*/

#include "my.h"

char *my_strdup(char *dest, char const *src)
{
    dest = malloc(sizeof(char) * (my_strlen(src)));
    return (my_strcpy(dest, src));
}
