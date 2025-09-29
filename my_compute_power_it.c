/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>

int my_compute_power_it(int nb, int p)
{
    int res = nb;
    if (p < 0)
        return 0;
    if (p == 0 ) {
        return 1;
    } else {
        for (int a = p; a != 1; a--)
            res = res * nb;
        if (res >= 2147483647) {
            printf("%s", "Erreur Overflow");
            return 0;
        } else return res;
    }
}

int main(void)
{
    printf("%d", my_compute_power_it(100,5));
    return 0;
}
