/*
** EPITECH PROJECT, 2025
** my_sudo
** File description:
** compare_passwd.c
*/

#include "include/my.h"

static void trim_newline(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\n') {
            str[i] = '\0';
            return;
        }
    }
}

static int check_password(char *input, char *hash)
{
    char *crypted = crypt(input, hash);

    if (crypted == NULL)
        return 0;
    return strcmp(crypted, hash) == 0;
}

int compare_passwd(char *hash)
{
    size_t len = strlen(hash);
    char *input = malloc(len + 2);
    char *user = getenv("USER");
    int tries = 0;

    while (tries < 3) {
        printf("[my_sudo] password for %s:\n", user);
        disable_echo();
        fgets(input, len + 2, stdin);
        enable_echo();
        trim_newline(input);
        if (check_password(input, hash)) {
            free(input);
            return 1;
        }
        fprintf(stderr, "Incorrect password\n");
        tries++;
    }
    free(input);
    return 0;
}
