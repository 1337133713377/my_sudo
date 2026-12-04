/*
** EPITECH PROJECT, 2026
** my_sudo
** File description:
** password
*/

#include <stdio.h>
#include <crypt.h>
#include "my_sudo.h"

int check_password(char *name)
{
    char *hash = get_field(get_line("/etc/shadow", name), 1);
    char *pass = NULL;
    size_t n = 0;
    int i = 0;

    if (hash == NULL)
        return 0;
    while (i < 3) {
        dprintf(2, "[my_sudo] password for %s: ", name);
        if (getline(&pass, &n, stdin) == -1)
            return 0;
        pass[my_strlen(pass) - 1] = '\0';
        if (my_strcmp(crypt(pass, hash), hash) == 0)
            return 1;
        write(2, "Sorry, try again.\n", 18);
        i++;
    }
    write(2, "my_sudo: 3 incorrect password attempts\n", 39);
    return 0;
}
