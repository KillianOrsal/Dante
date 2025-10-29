/*
** EPITECH PROJECT, 2023
** new_str_to_word_array
** File description:
** Gappy
*/

#include "my.h"

char ***my_new_str_to_word_array(char *buffer)
{
    char **tab = my_str_to_word_array(buffer);
    char ***new_tab = malloc(sizeof(char **) * (compt_words(buffer) + 1));
    int j = 0, i = 0, k = 0;
    while (tab[i] != NULL) {
        new_tab = malloc(sizeof(char ) * (array_len(tab) + 1));
        while (tab[i] != '|' || tab[i] != ';')
            i++;
        j = 0;
        while (tab[i] != '|' || tab[i] != ';' && tab[i] != NULL) {
            new_tab[k][j] = tab[i];
            i++; j++;
        }
        new_tab[k][j] = NULL;
        k++;
    }
    new_tab[k] = NULL;
    return (new_tab);
}
 
