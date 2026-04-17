/*
** EPITECH PROJECT, 2025
** my_put_octal
** File description:
** my_put_octal.c
*/

#include <stdarg.h>
#include "my.h"

void my_put_octal(int a)
{
    char *min = "01234567";

    if (a > 7)
        my_put_octal(a / 8);
    my_putchar(min[a % 8]);
}
