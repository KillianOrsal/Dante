/*
** EPITECH PROJECT, 2023
** my_isneg
** File description:
** PHOS
*/

#include "my.h"

int my_isneg(int nb)
{
    if (nb < 0)
        my_putchar('N');
    if (nb >= 0)
        my_putchar('P');
    my_putchar('\n');

    return (0);
}
