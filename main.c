/*
** EPITECH PROJECT, 2026
** my_sudo
** File description:
** my_sudo
*/

#include "my_sudo.h"

static int check_user(char *name)
{
    if (name == NULL)
        return 84;
    if (getuid() != 0 && check_password(name) == 0)
        return 84;
    if (is_in_sudoers(name) == 0) {
        write(2, name, my_strlen(name));
        write(2, " is not in the my_sudoers file.\n", 32);
        return 84;
    }
    return 0;
}

int main(int argc, char **argv)
{
    char *name = get_name(getuid());

    if (argc == 2 && my_strcmp(argv[1], "-h") == 0) {
        help();
        return 0;
    }
    if (arguments(argc, argv) == 0) {
        write(2, "usage: ./my_sudo -h\n", 20);
        return 84;
    }
    if (check_user(name) == 84)
        return 84;
    setgid(0);
    setuid(0);
    execvp(argv[1], argv + 1);
    return 84;
}
