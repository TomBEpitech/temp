/*
** EPITECH PROJECT, 2025
** my_sudo
** File description:
** get_hash.c
*/

#include "include/my.h"

static int get_hash_len(char *shadow)
{
    int passed = 0;
    int count = 0;

    for (int i = 0; shadow[i] != '\0'; i++) {
        if (shadow[i] == ':' && passed == 1)
            passed = 0;
        if (shadow[i] == '$')
            passed = 1;
        if (passed == 1)
            count++;
    }
    return count;
}

char *get_hash(char *shadow)
{
    int passed = 0;
    int len = get_hash_len(shadow);
    char *hash = malloc(len + 1);
    int j = 0;

    if (hash == NULL)
        return NULL;
    for (int i = 0; shadow[i] != '\0'; i++) {
        if (shadow[i] == ':' && passed == 1)
            passed = 0;
        if (shadow[i] == '$')
            passed = 1;
        if (passed == 1) {
            hash[j] = shadow[i];
            j++;
        }
    }
    hash[j] = '\0';
    return hash;
}
