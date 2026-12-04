/*
** EPITECH PROJECT, 2026
** my_sudo
** File description:
** user
*/

#include <stdio.h>
#include "my_sudo.h"

char *get_name(int uid)
{
    FILE *f = fopen("/etc/passwd", "r");
    char *line = NULL;
    size_t n = 0;
    char *field = NULL;

    if (f == NULL)
        return NULL;
    while (getline(&line, &n, f) != -1) {
        field = get_field(line, 2);
        if (field != NULL && my_getnbr(field) == uid)
            return get_field(line, 0);
    }
    return NULL;
}
