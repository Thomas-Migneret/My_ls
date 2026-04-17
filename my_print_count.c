/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** my_printf.c
*/

#include "my.h"

static void print_digits(int n, int *count)
{
    char buffer[10];
    int i = 0;

    while (n > 0) {
        buffer[i] = (n % 10) + '0';
        i++;
        n /= 10;
        (*count)++;
    }
    while (i > 0) {
        i--;
        my_putchar(buffer[i]);
    }
}

int my_print_count(int n)
{
    int count = 0;

    if (n == 0) {
        my_putchar('0');
        return 1;
    }
    if (n < 0) {
        my_putchar('-');
        n = -n;
        count++;
    }
    print_digits(n, &count);
    return count;
}
