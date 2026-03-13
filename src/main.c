/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/

#include "my.h"

int try_word(boggle_data_t *data)
{
    if (!data || !data->word || !data->grid)
        return 84;
    if (check_strings(data)) {
        display_grid(data->grid, data->grid_size);
        return 0;
    }
    if (my_perror("The word \""))
        return 84;
    if (my_perror(data->word))
        return 84;
    if (my_perror("\" is not in the grid.\n"))
        return 84;
    return 0;
}

int loop_try(boggle_data_t *data, size_t size, ssize_t len)
{
    while (1) {
        my_putstr("> ");
        len = getline(&data->word, &size, stdin);
        if (len == -1) {
            free(data->word);
            return 84;
        }
        if (len > 0 && data->word[len - 1] == '\n')
            data->word[len - 1] = '\0';
        if (check_strings(data)) {
            display_grid(data->grid, data->grid_size);
            return 0;
        }
        if (my_perror("The word \""))
            return 84;
        if (my_perror(data->word))
            return 84;
        my_perror("\" is not in the grid.\n");
    }
    return 0;
}

int get_all_data(boggle_data_t *data)
{
    ssize_t len = 0;
    size_t size = 0;

    if (data->grid_size == 0 || (data->grid_size * data->grid_size)
        != (int)strlen(data->grid)) {
        free_struct(data);
        return 84;
    }
    if (data->word)
        try_word(data);
    else
        loop_try(data, len, size);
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
    get_all_data(data);
    free_struct(data);
    return 0;
}
