/*
** EPITECH PROJECT, 2026
** my_sudo
** File description:
** get_line
*/

#include <stdio.h>
#include <string.h>
#include "my_sudo.h"

char *get_line(char *file, char *name)
{
    FILE *f = fopen(file, "r");
    char *line = NULL;
    size_t n = 0;
    int len = my_strlen(name);

    if (f == NULL)
        return NULL;
    while (getline(&line, &n, f) != -1) {
        if (my_strncmp(line, name, len) == 0 && line[len] == ':')
            return line;
    }
    return NULL;
}

char *get_field(char *line, int nb)
{
    char *copy = NULL;
    char *field = NULL;

    if (line == NULL)
        return NULL;
    copy = strdup(line);
    field = strtok(copy, ":");
    while (nb > 0 && field != NULL) {
        field = strtok(NULL, ":");
        nb--;
    }
    return field;
}
