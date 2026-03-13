/*
** EPITECH PROJECT, 2026
** Boggle
** File description:
** Check if atoi have an error.
*/

#include "my.h"

int atoi_error(int n, char *str)
{
    int i = 0;

    if (n != 0)
        return 0;
    for (; str[i] == '0'; i++);
    if (str[i] == '0')
        return 0;
    return 84;
}
