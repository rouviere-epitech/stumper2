/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int check_strings(boggle_data_t *data)
{
    unsigned long pos = 0;

    for (unsigned long i = 0; data->grid[i] != '\0'; i++) {
        if (data->word[pos] == data->grid[i]) {
            data->grid[i] -= 32;
            pos++;
        }
    }
    if (data->word[pos] == '\0')
        return 1;
    return 0;
}
