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

int my_compte_nbr(int n)
{
    int s = 0;
    int i = 1;

    if (n == 0) {
        return n;
    }
    if (n != 0) {
        s = n / 10;
        while (s != 0) {
            s = (s / 10);
            i = i + 1;
        }
    }
    return n;
}
