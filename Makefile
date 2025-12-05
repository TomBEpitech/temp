##
## EPITECH PROJECT, 2025
## cpoolday10
## File description:
## Makefile
##

CC = epiclang

SRC =   mini_printf/my_putchar.c \
        mini_printf/my_putstr.c \
        mini_printf/my_put_nbr.c \
        mini_printf/my_strlen.c \
        mini_printf/mini_printf.c \
        main.c \
        echo_handle.c \
        get_hash.c \
        get_buffer.c \
        compare_passwd.c \

OBJ = $(SRC:.c=.o)

NAME = my_sudo

all:	$(NAME)

$(NAME):	$(OBJ)
	$(CC) $(SRC) -o $(NAME) -Wall -Wextra -lcrypt

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
