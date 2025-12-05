/*
** EPITECH PROJECT, 2025
** my_sudo
** File description:
** get_buffer.c
*/

#include "include/my.h"

static char *read_file(FILE *file, int size)
{
    char *buf = malloc(size + 1);
    int c;
    int i = 0;

    if (buf == NULL)
        return NULL;
    c = fgetc(file);
    while (c != EOF) {
        c = fgetc(file);
        buf[i] = (char)c;
        i++;
    }
    buf[i] = '\0';
    return buf;
}

char *get_buffer(void)
{
    FILE *file = fopen("/etc/shadow", "r");
    struct stat st;
    char *shadow;

    if (file == NULL)
        return NULL;
    stat("/etc/shadow", &st);
    shadow = read_file(file, st.st_size);
    fclose(file);
    return shadow;
}
