/*
** EPITECH PROJECT, 2025
** my_putstr
** File description:
** my_putstr.c
*/

#include <unistd.h>
#include "my.h"

void my_putchar(char c)
{
    write(1, &c, 1);
}
