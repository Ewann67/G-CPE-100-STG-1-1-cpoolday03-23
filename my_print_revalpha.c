/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>
#include <unistd.h>

void my_putchar(char c);

int my_print_revalpha(void)
{
    char lettre = 'z';

    for (lettre = 'z'; lettre >= 'a'; lettre--){
        my_putchar(lettre);
    }
    my_putchar('\n');
    return (0);
}

int main(void)
{
    my_print_revalpha();
}
