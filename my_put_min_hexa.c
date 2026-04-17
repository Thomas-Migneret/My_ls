/*
** EPITECH PROJECT, 2025
** my_put_maj_hexa
** File description:
** my_put_min_hexa.c
*/

#include <unistd.h>
#include <stdio.h>
#include "my.h"

void my_put_min_hexa(int a)
{
    char *min = "0123456789abcdef";

    if (a > 15)
        my_put_min_hexa(a / 16);
    my_putchar(min[a % 16]);
}
