/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** my_printf.c
*/

#include <unistd.h>
#include "my.h"

void my_science_maj(int n)
{
    int len = my_compte_nbr(n);
    int abs_n = (n < 0) ? -n : n;
    char *str = my_get_char(abs_n);

    if (n < 0)
        my_putchar('-');
    my_putchar(str[0]);
    write(1, ".", 1);
    for (int i = 1; str[i] != '\0'; i++)
        my_putchar(str[i]);
    write(1, "E+", 2);
    my_put_nbr(len - 1);
}
