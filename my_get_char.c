/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** my_printf.c
*/

#include <stdlib.h>
#include "my.h"

static int get_len(int n)
{
    int len = 1;
    int tmp = n;

    if (n < 0)
        len++;
    while (tmp != 0) {
        tmp = tmp / 10;
        len++;
    }
    return len;
}

static void fill_str(char *str, int n, int len)
{
    int i = len - 1;
    int digit;

    while (n != 0) {
        digit = n % 10;
        if (digit < 0)
            digit = -digit;
        str[i] = '0' + digit;
        i = i - 1;
        n = n / 10;
    }
}

char *my_get_char(int n)
{
    int len = get_len(n);
    char *str = malloc(len + 1);

    if (!str)
        return NULL;
    str[len] = '\0';
    if (n == 0)
        str[0] = '0';
    else
        fill_str(str, n, len);
    if (n < 0)
        str[0] = '-';
    return str;
    my_putchar(len);
}
