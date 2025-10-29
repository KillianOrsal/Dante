/*
** EPITECH PROJECT, 2023
** str to word array
** File description:
** PHOS
*/

#include "my.h"

int compt_words(char *buffer)
{
    int compt = 0;
    for (int i = 0; buffer[i] != '\0'; i++) {
        if ((buffer[i] != ' ' && buffer[i] != '\n') &&
            (buffer[i + 1] == ' ' || buffer[i + 1] == '\n'
            || buffer[i + 1] == '\0'))
            compt++;
    }
    return (compt);
}

char *ougi(char *buffer)
{
    int i = 0;
    char *str = malloc(sizeof(char) * my_strlen(buffer) + 1);
    while (buffer[i] != '\0') {
        if (buffer[i] == '\t')
            buffer[i] = ' ';
        i++;
    }
    i = 0;
}

char *tryndamere(char *buffer)
{
    int i = 0; int k = 0;
    char *str = malloc(sizeof(char) * my_strlen(buffer) + 1);
    ougi(buffer);
    for (;buffer[i] != '\0'; i++) {
        if ((buffer[i] == ' ' && buffer[i + 1] == ' ')) {
            continue;
        }
        str[k] = buffer[i];
        k++;
    }
    if (str[my_strlen(str) - 2] == ' ')
        str[my_strlen(str) - 2] = '\0';
    if (str[my_strlen(str) - 1] == '\n')
        str[my_strlen(str) - 1] = '\0';
    if (str[0] == ' ')
        str = &str[1];
    str[i] = '\0';
    return (str);
}

char **my_str_to_word_array(char *buffer)
{
    buffer = tryndamere(buffer);
    char **tab = malloc(sizeof(char*) * (compt_words(buffer) + 1));
    int j = 0, i = 0, k = 0;
    while (buffer[i] != '\0') {
        tab[k] = malloc(sizeof(char) * (my_strlen(buffer) + 1));
        while (buffer[i] == ' ' || buffer[i] == '\n')
            i++;
        j = 0;
        while (buffer[i] != ' ' && buffer[i] != '\n' && buffer[i] != '\0') {
            tab[k][j] = buffer[i];
            i++; j++;
        }
        tab[k][j] = '\0';
        k++;
    }
    tab[k] = NULL;
    return (tab);
}
