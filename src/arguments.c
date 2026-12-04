/*
** EPITECH PROJECT, 2026
** my_sudo
** File description:
** arguments
*/

#include "my_sudo.h"

int arguments(int argc, char **argv)
{
    if (argc < 2)
        return 0;
    if (argv[1][0] == '-' || argv[1][0] == '\0')
        return 0;
    return 1;
}
