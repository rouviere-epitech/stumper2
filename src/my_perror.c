/*
** EPITECH PROJECT, 2026
** Boggle
** File description:
** Print a error message on the stderror.
*/

#include "my.h"

int my_perror(char const *str)
{
    if (write(2, str, my_strlen(str)) == -1)
        return 84;
    return 0;
}
