/*
** EPITECH PROJECT, 2025
** cpoolday9
** File description:
** my.h
*/

#ifndef MY_H
    #define MY_H

    #include <unistd.h>
    #include <stdio.h>
    #include <string.h>
    #include <stdlib.h>
    #include <stdarg.h>
    #include <dirent.h>
    #include <sys/stat.h>
    #include <time.h>
    #include <pwd.h>
    #include <grp.h>
    #include <crypt.h>
    #include <sys/types.h>
    #include <sys/wait.h>
    #include <spawn.h>
    #include <termios.h>

typedef struct flags {
    int a_flag;
    int l_flag;
    int R_flag;
    int d_flag;
    int t_flag;
    int tab_len;
} flags_t;

extern flags_t flags;

int my_strlen(char const *str);
void my_putchar(char c);
int my_putstr(char const *str);
int my_strcmp(char const *s1, char const *s2);
char *my_strcpy(char *dest, char const *src);
int my_str_isalpha(char const *str);
int my_show_word_array(char *const *tab);
char **my_str_to_word_array(char const *str);
char *my_strdup(char const *src);
int my_put_nbr(int nb);
int my_compute_power_rec(int nb, int p);
int my_compute_square_root(int nb);
int my_find_prime_sup(int nb);
int my_getnbr(char const *str);
int my_is_prime(int nb);
int my_isneg(int n);
char *my_revstr(char *str);
int my_showmem(char const *str, int size);
int my_showstr(char const *str);
void my_sort_int_array(int *array, int size);
int my_str_islower(char const *str);
int my_str_isnum(char const *str);
int my_str_isprintable(char const *str);
int my_str_isupper(char const *str);
char *my_strcapitalize(char *str);
char *my_strcat(char *dest, char const *src);
char *my_strlowcase(char *str);
char *my_strncat(char *dest, char const *src, int nb);
int my_strncmp(char const *s1, char const *s2, int n);
char *my_strncpy(char *dest, char const *src, int n);
char *my_strstr(char *str, char const *to_find);
char *my_strupcase(char *str);
void my_swap(int *a, int *b);
int is_prime_check(int nb);
long write_number(char *str, char const *st);
long power_ten(int nb, int power);
int c_is_notalpha(char c);
int count_space(char const *str, int index);
char *separate_word(char const *str, int index);
int words(const char *str);
char my_charupcase1(char c);
char my_charlowcase1(char c);
int longest(char const *s1, char const *s2);
int mini_printf(const char *format, ...);
void disable_echo(void);
void enable_echo(void);
char *get_hash(char *shadow);
char *get_buffer(void);
int compare_passwd(char *hash);

#endif
