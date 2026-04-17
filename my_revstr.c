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

char *my_revstr(char *str)
{
    int index = my_putstr(str) - 1;
    int b = 0;
    char stock;

    while (b < index) {
        stock = str[b];
        str[b] = str[index];
        str[index] = stock;
        b++;
        index--;
    }
    return str;
}
