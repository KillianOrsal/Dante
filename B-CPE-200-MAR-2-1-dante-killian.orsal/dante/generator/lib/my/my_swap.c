/*
** EPITECH PROJECT, 2023
** my_swap
** File description:
** PHOS
*/

#include "my.h"

void my_swap(int *a, int *b)
{
    int c = 0;

    c = *a;
    *a = *b;
    *b = c;
}
