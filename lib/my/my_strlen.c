/*
** EPITECH PROJECT, 2026
** my_sudo
** File description:
** my_sudo
*/

int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0')
        i++;
    return i;
}
