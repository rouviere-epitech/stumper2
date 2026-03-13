/*
** EPITECH PROJECT, 2025
** Head
** File description:
** Get a number from a string.
*/

#include <stdio.h>
#include <limits.h>

int my_getnbr(char const *str)
{
    char const *save = str;
    int signe = 1;
    int nb = 0;
    int digit;

    while (*save == '-' || *save == '+') {
        if (*save == '-')
            signe *= -1;
        save++;
    }
    while (*save >= 48 && *save <= 57) {
        digit = *save - 48;
        nb = nb * 10 + digit;
        if (nb <= INT_MIN / 2 || nb >= INT_MAX / 2 || nb < 0) {
            return 0;
        } else {
            save++;
        }
    }
    return signe * nb;
}
