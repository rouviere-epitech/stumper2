/*
** EPITECH PROJECT, 2026
** init_struct
** File description:
** init all the struct
*/

#include "my.h"

boggle_data_t *init_struct(void)
{
    boggle_data_t *data = malloc(sizeof(boggle_data_t));

    if (!data)
        return NULL;
    data->grid_size = 4;
    data->grid = NULL;
    data->word = NULL;
    return data;
}
