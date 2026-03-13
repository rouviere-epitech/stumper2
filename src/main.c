/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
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

int print_data(boggle_data_t *data)
{
    if (!data)
        return 84;
    my_put_nbr(data->grid_size);
    if (data->word)
        my_putstr(data->word);
    if (data->grid)
        my_putstr(data->grid);
    return 0;
}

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

int try_word(boggle_data_t *data)
{
    if (!data || !data->word || !data->grid)
        return 84;
    if (check_strings(data->word, data->word)) {
        my_putstr("win");
        return 0;
    }
    my_putstr("fail");
    return 0;
}

int main(int argc, char *argv[])
{
    boggle_data_t *data = NULL;

    if (!argv || argc < 3)
        return 84;
    data = init_struct();
    if (!data)
        return 84;
    if (parse_data(data, argv)) {
        free_struct(data);
        return 84;
    }
    if (data->grid_size != (int)strlen(data->grid)) {
        free_struct(data);
        return 84;
    }
    if (data->word)
        try_word(data);
    free_struct(data);
    return 0;
}
