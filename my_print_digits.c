/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>
#include <unistd.h>

void my_putchar(char c);

void put_nbr(int nb)
{
    my_putchar(nb + '0');
}

int my_print_digits(void)
{
    int number = 0;

    for (number = 0; number < 10; number++){
        put_nbr(number);
    }
    my_putchar('\n');
    return (0);
}
