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

void my_float(float nb)
{
    int decimal;
    int entier;

    entier = (int) nb;
    nb = nb + 0.000001;
    nb = nb - entier;
    nb = nb * 1000000;
    decimal = (int) nb;
    if (decimal >= 9999999){
        entier++;
        decimal = 000000;
    }
    my_put_nbr(entier);
    my_putchar(',');
    if (decimal < 0) {
        decimal = -decimal;
    }
    my_put_nbr(decimal);
}
