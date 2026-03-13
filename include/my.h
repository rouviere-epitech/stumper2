/*
** EPITECH PROJECT, 2026
** BOOGLE
** File description:
** Include files for all the functions used.
*/

#ifndef MY
    #define MY
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
    #include <fcntl.h>
    #include <unistd.h>
    #include <sys/stat.h>


typedef struct boggle_data_s {
    int grid_size;
    char *grid;
    char *word;
} boggle_data_t;

int my_putchar(char c);
int my_putstr(char const *str);
int my_strlen(char const *str);
int atoi_error(int n, char *str);
void display_grid(char *grid, int nb_size);
int check_strings(char const *first_string, char const *second_string);
int my_perror(char const *str);
int my_put_nbr(int nb);
void free_struct(boggle_data_t *data);
boggle_data_t *init_struct(void);
int parse_data(boggle_data_t *data, char *argv[]);
#endif /* MY */
