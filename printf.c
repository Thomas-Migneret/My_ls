/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** my_printf.c
*/

#include <stdarg.h>
#include "my.h"

static void second(va_list args, char format)
{
    if (format == 'f')
        my_flottante(va_arg(args, double));
    if (format == 'F')
        my_flottante_maj(va_arg(args, double));
    if (format == 'e')
        my_science(va_arg(args, int));
}

void type(va_list args, char format)
{
    if (format == 'd' || format == 'i')
        my_put_nbr(va_arg(args, int));
    if (format == 's')
        my_putstr(va_arg(args, char*));
    if (format == 'c' || format == 'C')
        my_putchar(va_arg(args, int));
    if (format == 'u')
        my_unsigned(va_arg(args, int));
    if (format == 'x')
        my_put_min_hexa(va_arg(args, int));
    if (format == 'X')
        my_put_maj_hexa(va_arg(args, int));
    if (format == 'o')
        my_put_nbr(va_arg(args, int));
    if (format == 'p')
        my_adress(va_arg(args, int));
    second(args, format);
}

int is_flag(char c)
{
    return (c == '+' || c == '-' || c == ' ' || c == '#');
}

void print_flag(char c)
{
    if (c == '+')
        my_putchar('+');
    if (c == '-')
        my_putchar('-');
    if (c == ' ')
        my_putchar(' ');
    if (c == '#')
        my_putstr("0x");
}

const char *deuxieme_format(const char *format, va_list args)
{
    format++;
    if (*format == '%') {
        my_putchar('%');
        return format + 1;
    }
    if (is_flag(*format)) {
        print_flag(*format);
        format++;
    }
    if (*format) {
        type(args, *format);
        format++;
    }
    return format;
}

int my_printf(const char *format, ...)
{
    va_list args;

    va_start(args, format);
    while (*format) {
        if (*format == '%')
            format = deuxieme_format(format, args);
        else {
            my_putchar(*format);
            format++;
        }
    }
    va_end(args);
    return 0;
}
