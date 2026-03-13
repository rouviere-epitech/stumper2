/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int check_strings(char const *first_string, char const *second_string)
{
    unsigned long pos = 0;

    for (unsigned long i = 0; second_string[i] != '\0'; i++) {
        if (first_string[pos] == second_string[i])
            pos++;
    }
    if (first_string[pos] == '\0')
        return 1;
    return 0;
}
