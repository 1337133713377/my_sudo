/*
** EPITECH PROJECT, 2026
** my_sudo
** File description:
** my_sudo
*/

#ifndef MY_SUDO_H_
    #define MY_SUDO_H_

    #include <unistd.h>
    #include <stdlib.h>
    #include "my.h"

void help(void);
int arguments(int argc, char **argv);
char *get_line(char *file, char *name);
char *get_field(char *line, int nb);
char *get_name(int uid);
int is_in_sudoers(char *name);
int check_password(char *name);

#endif
