/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>
#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

void putnbr(int nb)
{
    my_putchar(nb + '0');
}

int my_print_digits(void)
{
    int number = 1;

    for (number = 1; number < 10; number++){
        putnbr(number);
    }
    my_putchar('\n');
}
