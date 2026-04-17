/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** my_printf.c
*/

#include <unistd.h>
#include "my.h"

int count(long n)
{
    int count = 0;

    do {
        n /= 10;
        ++count;
    } while (n != 0);
    return count;
}

void my_science(int n)
{
    char *str = my_get_char(n);
    int nb = 0;
    int result;

    if (n < 0) {
        my_putchar('-');
        nb++;
    }
    while (str[nb] != '\0' || str[nb] != '.') {
        my_putchar(str[nb]);
        nb++;
    }
    if (str[nb] == '\0')
        write(1, "e+0", 3);
    else {
        result = count(n) - nb;
        write(1, "e+", 2);
        my_putchar(result);
    }
}
