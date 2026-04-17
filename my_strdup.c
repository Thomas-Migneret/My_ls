/*
** EPITECH PROJECT, 2025
** my_strdup.c
** File description:
** my_strdup
*/

#include <string.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include "my.h"

char *my_strdup(char const *src)
{
    int i = 0;
    char *dest;

    dest = malloc(sizeof*dest * my_strlen(src) + 1);
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    return dest;
}
