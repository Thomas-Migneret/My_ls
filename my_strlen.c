/*
** EPITECH PROJECT, 2025
** my_strlen.c
** File description:
** my_strlen
*/

#include <unistd.h>
#include <stdio.h>
#include <string.h>

int my_strlen(const char *str)
{
    int nb = 0;

    while (str[nb] != '\0') {
        nb++;
    }
    return nb;
}
