/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>
#include <unistd.h>

void my_putchar(char c);

int my_print_alpha(void)
{
    char lettre = 'a';

    for (lettre = 'a'; lettre <= 'z'; lettre++){
        my_putchar(lettre);
    }
    my_putchar('\n');
    return (0);
}
