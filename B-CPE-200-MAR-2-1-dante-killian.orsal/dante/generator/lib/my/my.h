/*
** EPITECH PROJECT, 2023
** my h
** File description:
** PHOS
*/

#ifndef __MY_H__
    #define __MY_H__

    #include <unistd.h>
    #include <stdio.h>
    #include <unistd.h>
    #include <stdlib.h>
    #include <string.h>

int verifneg(char c, char operator);
int is_num(char c);
int is_break(char c, char c2);
int convert_neg(int j, int tmp);
int get_nbr(char const *str);

int my_isneg(int nb);
void my_putchar(char c);
int my_put_nbr(int nb);
int my_putstr(char const *str);

int compt_words(char *buffer);
char *ougi(char *buffer);
char *tryndamere(char *buffer);
char **my_str_to_word_array(char *buffer);
char **my_str_to_word_array(char *buffer);

char *my_strcat(char *dest, char const *src);
char *my_strcmb(char *str1, char const *str2);
int my_strcmp(char const *s1, char const *s2);
char *my_strcpy(char *dest, char const *src);
char *my_strdup(char *dest, char const *src);
int my_strlen(char const *str);
int my_strncmp(char const *s1, char const *s2, int n);
char *my_strncpy(char *dest, char const *src, int a);
void my_swap(int *a, int *b);
#endif
