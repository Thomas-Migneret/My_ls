/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** my_printf.c
*/

#include <unistd.h>
#include "my.h"

void my_adress(int a)
{
    char *min = "0123456789abcdef";

    write(1, "0x", 2);
    if (a > 15)
        my_put_min_hexa(a / 16);
    my_putchar(min[a % 16]);
}
