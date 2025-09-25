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

void lop(int d, int c)
{
    for (int unit = d + 1; unit < 10; unit++){
        putnbr(c);
        putnbr(d);
        putnbr(unit);
        if (c < 7){
            my_putchar(',');
            my_putchar(' ');
        }
    }
}

int my_print_comb(void)
{
    for (int cent = 0; cent < 10; cent++){
        for (int diz = cent + 1; diz < 10; diz++){
            lop(diz, cent);
        }
    }
    my_putchar('\n');
    return(0);
}

int main(void)
{
    my_print_comb();
}
