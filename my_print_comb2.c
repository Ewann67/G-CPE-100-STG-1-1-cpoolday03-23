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
	int mil = 1;
        int cent = 1;
        int di = 1;
        int unit = 1;
	
	 for(mil = 0; mil <= 9; mil++)
             {
                 for(cent = 0; cent <=9; cent++)
                     {
                         for(di = 0; di <=9; di++)
                             {
                                 for(unit = 0; unit <= 9; di++)
                                     {
                                         putnbr(mil);
                                         putnbr(cent);
                                         my_putchar(' ');
                                         putnbr(di);
                                         putnbr(unit);
                                         my_putchar(',');
                                         my_putchar(' ');       
                                     }
                             }
                        }
                }		
	}
int main(void)
{
    my_print_digits();
}
