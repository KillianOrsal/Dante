/*
** EPITECH PROJECT, 2023
** my strcmb
** File description:
** PHOS
*/

#include "my.h"

char *my_strcmb(char *str1, char const *str2)
{
    char *str3 = NULL;
    str3 = malloc((my_strlen(str1) + my_strlen(str2) + 1));
    if (! str3)
        return (NULL);
    my_strcpy(str3, str1);
    my_strcat(str3, str2);
    return (str3);
}
