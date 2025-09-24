/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>
#include <unistd.h>

void myputchar(char c)
{
    write(1,&c,1);
}

int my_print_alpha(void)
{
    char lettre = 'a';
    for(lettre = 'a'; lettre <= 'z';lettre ++)
    {
        myputchar(lettre);
    }
    myputchar('\n');
