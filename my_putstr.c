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

int my_putstr(char const *str)
{
    int e = 0;

    while (str[e] != '\0') {
        my_putchar(str[e]);
        e++;
    }
    return e;
}
