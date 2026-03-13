/*
** EPITECH PROJECT, 2026
** Boggle
** File description:
** Display the grid.
*/

#include "my.h"

static void display_body(char *grid, int nb_size)
{
    int indice = 0;
    int i;

    while (indice != (nb_size * nb_size)) {
        my_putstr("| ");
        for (i = 0; i != nb_size; i++) {
            my_putchar(grid[indice]);
            my_putchar(' ');
            indice++;
        }
        my_putstr("|\n");
    }
}

static void display_plus(int nb_size)
{
    int nb = 0;
    int nb_plus = (4 + (nb_size * 2 - 1));

    while (nb_plus != nb) {
        my_putchar('+');
        nb++;
    }
}

void display_grid(char *grid, int nb_size)
{
    display_plus(nb_size);
    my_putchar('\n');
    display_body(grid, nb_size);
    display_plus(nb_size);
    my_putchar('\n');
}
