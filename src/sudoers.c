/*
** EPITECH PROJECT, 2026
** my_sudo
** File description:
** sudoers
*/

#include <stdio.h>
#include "my_sudo.h"

int is_in_sudoers(char *name)
{
    FILE *f = fopen("/etc/sudoers", "r");
    char *line = NULL;
    size_t n = 0;
    int len = my_strlen(name);

    if (f == NULL)
        return 0;
    while (getline(&line, &n, f) != -1) {
        if (my_strncmp(line, name, len) == 0 && line[len] == ' ')
            return 1;
        if (my_strncmp(line, name, len) == 0 && line[len] == '\t')
            return 1;
    }
    return 0;
}
