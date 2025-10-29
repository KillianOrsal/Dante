/*
** EPITECH PROJECT, 2022
** my_h
** File description:
** my_h
*/

#ifndef MY_H
    # define MY_H

    #include <stdio.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <sys/types.h>
    #include <sys/stat.h>
    #include <fcntl.h>
    #include <time.h>

    typedef struct ALL_AXE {
        int axe_x;
        int axe_y;
    } ALL_AXE;

    int my_putstr (char const *str);
    void my_putchar(char c);
    int str_int(char *str);
    int check (char *str);
    int my_strcmp (char *valeur1, char * valeur2);

    //error:
    int error (int argc, char **argv);

    //parfait:
    void is_perfect (int axe_x,int axe_y,char **tab,char *perfect);

#endif
