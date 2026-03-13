/*
** EPITECH PROJECT, 2026
** parse_data
** File description:
** parse all the data
*/

#include "my.h"

int parse_data(boggle_data_t *data, char *argv[])
{
    for (int i = 1; argv[i]; i++) {
        if (strcmp(argv[i], "-g") == 0 && argv[i + 1]) {
            data->grid = strdup(argv[i + 1]);
            i++;
            continue;
        }
        if (strcmp(argv[i], "-s") == 0 && argv[i + 1]) {
            data->grid_size = atoi(argv[i + 1]);
            i++;
            continue;
        }
        if (strcmp(argv[i], "-w") == 0 && argv[i + 1]) {
            data->word = strdup(argv[i + 1]);
            i++;
            continue;
        }
        free_struct(data);
        return 84;
    }
    return 0;
}
