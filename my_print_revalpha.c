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

int my_print_revalpha(void)
{
	char lettre = 'z';
	    for(lettre = 'z'; lettre >= 'a';lettre --)
	    {
	        myputchar(lettre);
	    }
	    myputchar('\n');
