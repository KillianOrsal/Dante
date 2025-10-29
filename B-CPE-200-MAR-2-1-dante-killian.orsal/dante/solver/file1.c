/*
** EPITECH PROJECT, 2022
** bsq
** File description:
** bsq
*/
#include "my.h"

int my_putstr(char const *str)
{
    int a = 0;
    while (str[a] != '\0'){
        my_putchar(str[a]);
        a += 1;
    }
}

void my_putchar(char c)
{
    write(1, &c, 1);
}

int my_put_nbr(int nb)
{
    if (nb < 0){
        my_putchar('-');
        my_put_nbr(-nb);
    } else if (nb < 10){
        my_putchar(nb + 48);
    } else {
        my_put_nbr(nb / 10);
        my_putchar(nb % 10 + 48);
    }
    return 0;
}

char **my_str_to_word_array(char *str, char *buffer)
{
    int n = 0;
    for (int i = 0; buffer[i] != '\0'; i ++) {
        if (buffer[i] == '\n') n ++;
    }
    char **tab = malloc (sizeof(char *) * n + 1);
    n ++; size_t size = 10; int l = 0;
    FILE *file = fopen(str, "r");
    while (n != 0) {
        getline(&tab[l], &size, file);
        l ++; n --;
    }
    if (buffer[my_strlen(buffer) - 1] == '\n') {
        tab[l - 1] = NULL;
        tab[l - 2][my_strlen(tab[0]) - 1] = '\0';
    }
    return tab;
}

int my_strlen(char *str)
{
    int cpt = 0;
    while (str[cpt] != '\0') {
        cpt ++;
    } return cpt;
}
