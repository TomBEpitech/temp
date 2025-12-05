/*
** EPITECH PROJECT, 2025
** my_sudo
** File description:
** main.c
*/

#include "include/my.h"

int exec_args(int argc, char **argv, char **envp)
{
    char **cmd = &argv[1];
    pid_t pid;
    int status;
    int ret;

    if (argc < 2) {
        fprintf(stderr, "my_sudo: no command provided.\n");
        return 84;
    }
    ret = posix_spawnp(&pid, cmd[0], NULL, NULL, cmd, envp);
    if (ret != 0)
        return 84;
    if (waitpid(pid, &status, 0) < 0)
        return 84;
    return 0;
}

int is_root_user(void)
{
    char *user = getenv("USER");

    if (user != NULL && strcmp(user, "root") == 0)
        return 1;
    return 0;
}

int sudo_handler(int argc, char **argv, char **envp)
{
    char *shadow = get_buffer();
    char *hash;

    if (shadow == NULL)
        return 84;
    hash = get_hash(shadow);
    if (is_root_user())
        return exec_args(argc, argv, envp);
    if (compare_passwd(hash) == 1) {
        free(shadow);
        free(hash);
        return exec_args(argc, argv, envp);
    }
    free(shadow);
    free(hash);
    return 84;
}

int main(int argc, char **argv, char **envp)
{
    if (argc == 2) {
        if (argv[1][0] == '-' && argv[1][1] == 'h') {
            mini_printf("usage: ./my_sudo -h\n");
            mini_printf("usage: ./my_sudo [-ug] [command [args ...]]\n");
            return 0;
        }
    }
    return sudo_handler(argc, argv, envp);
}
