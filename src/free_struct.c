/*
** EPITECH PROJECT, 2026
** free_struct
** File description:
** free the struct
*/

#include "my.h"

void free_struct(boggle_data_t *data)
{
    if (!data)
        return;
    if (data->grid)
        free(data->grid);
    if (data->word)
        free(data->word);
    free(data);
}
