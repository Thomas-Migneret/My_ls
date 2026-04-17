/*
** EPITECH PROJECT, 2025
** my_strlen.c
** File description:
** my_strlen
*/

#include "my.h"

void my_putspaces(int n)
{
    int i = 0;

    while (i < n) {
        my_putchar(' ');
        i++;
    }
}
