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

void putnbr(int nb)
{
	myputchar(nb + '0');
}

int my_print_digits(void)
{
	int number = 1;
	
	for(number = 1; number < 10; number ++)
	{
		putnbr(number);		
	}
	myputchar('\n');
}

int main(void)
{
    my_print_digits();
}
