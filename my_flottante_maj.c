/*
** EPITECH PROJECT, 2025
** my_putstr
** File description:
** my_putstr.c
*/

#include <stdio.h>
#include <stdarg.h>
#include <unistd.h>
#include "my.h"

static void print_zero(int len)
{
    while (len < 6) {
        my_putchar('0');
        len++;
    }
}

static int handle_special(double n)
{
    if (n != n) {
        my_putstr("NAN");
        return 1;
    }
    if (n == 1.0 / 0.0) {
        my_putstr("INF");
        return 1;
    }
    if (n == -1.0 / 0.0) {
        my_putstr("-INF");
        return 1;
    }
    return 0;
}

static void decimal(double n)
{
    long decimal;
    long temp;
    int len = 0;

    my_putchar('.');
    n = n < 0 ? -n : n;
    n = (n - (long)n) * 1000000;
    decimal = (long)(n + 0.5);
    if (decimal == 0)
        my_putstr("000000");
    else {
        temp = decimal;
        while (temp) {
            len++;
            temp /= 10;
        }
        print_zero(len);
        my_put_nbr(decimal);
    }
}

void my_flottante_maj(double n)
{
    long part;

    if (handle_special(n))
        return;
    part = (long)n;
    if (n < 0 && part == 0)
        my_putchar('-');
    my_put_nbr(part);
    decimal(n);
}
