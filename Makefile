
##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Configuration file to automate program compilation.
##

NAME = boggle

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Iinclude

SRC 	= 	src/main.c \
		lib/my_putchar.c \
		lib/my_putstr.c \
		lib/my_strlen.c \
		lib/my_put_nbr.c \
		src/atoi_error.c \
		src/display_grid.c \
		src/check_strings.c \
		src/my_perror.c \
		src/parse_data.c \
		src/free_struct.c \
		src/init_struct.c

OBJ = 	$(SRC:.c=.o)

all:	$(NAME)

$(NAME): $(OBJ)
	$(CC) -o $@ $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:		clean
	$(RM) $(NAME)

re:		fclean all

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

.PHONY: all clean fclean re
