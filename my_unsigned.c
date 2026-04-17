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

int my_unsigned(int nb)
{
    if (nb < 0){
        my_putchar('-');
        nb = -nb;
    }
    if (nb > 9){
        my_put_nbr(nb / 10);
        my_put_nbr(nb % 10);
    } else {
        my_putchar(nb + '0');
        if (nb < '-'){
            my_putchar('+');
            nb = +nb;
        }
        return 0;
    }
    return 0;
}
