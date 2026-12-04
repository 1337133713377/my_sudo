/*
** EPITECH PROJECT, 2026
** my_sudo
** File description:
** my_sudo
*/

int my_strcmp(char const *s1, char const *s2)
{
    int i = 0;

    while (s1[i] != '\0' && s1[i] == s2[i])
        i++;
    return s1[i] - s2[i];
}
