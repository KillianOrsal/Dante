/*
** EPITECH PROJECT, 2023
** my putchar
** File description:
** PHOS
*/

#include "my.h"

void my_putchar(char c)
{
    write(1, &c, 1);
}
