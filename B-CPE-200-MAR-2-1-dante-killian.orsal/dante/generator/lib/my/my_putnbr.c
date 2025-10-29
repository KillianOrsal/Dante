/*
** EPITECH PROJECT, 2023
** my_putnbr
** File description:
** PHOS
*/

#include "my.h"

int my_put_nbr(int nb)
{
    if (nb < 0) {
        my_putchar('-');
        nb = nb * -1;
    }
    if (nb <= 9) {
        my_putchar(nb + '0');
    } else if (nb > 9) {
        my_put_nbr(nb / 10);
        my_put_nbr(nb % 10);
    }
    if (nb == 0)
        my_putchar('0');
    return 0;
}
