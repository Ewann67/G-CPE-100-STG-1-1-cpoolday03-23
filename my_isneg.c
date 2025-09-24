/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>
#include <unistd.h>

void print(char c)
{
	write(1,&c,1);
}

void my_isneg(int n)
{
		if(n >= 0)
		{
			print('P');
		}
		else
		{
			print('N');
		}

		print('\n');
}

int main(void)
{
	my_isneg(-2);	
}
