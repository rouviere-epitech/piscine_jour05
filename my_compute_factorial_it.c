/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>

int my_compute_factorial_it(int nb)
{
    int res = nb;

    if (nb < 1 || nb > 12) {
        return 0;
    } else {
        for (int a = nb; a != 1; a--)
            res = res * (a - 1);
        return res;
    }
}

