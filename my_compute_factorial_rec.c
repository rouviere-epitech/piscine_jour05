/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>

int my_compute_factorial_rec(int nb)
{
    int res = nb;

    if (nb <= 0 || nb >= 13) {
        return 0;
    }
    if (res == 1) {
        return res;
    } else {
        return res * my_compute_factorial_rec(nb - 1);
    }
}

