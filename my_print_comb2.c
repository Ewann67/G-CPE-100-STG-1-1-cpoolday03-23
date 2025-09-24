/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>
#include <unistd.h>

void put_unit(int nb)
{
    my_putchar(nb + '0');
}


void my_putchar(char c)
{
    write(1, &c, 1);
}
void put_nbr(int n)
{
    char c;

    if(n>=10)
        {
            put_nbr(n/10);
        }
    c =(n%10)+'0';
    write(1,&c,1);
}

int my_print_digits(void)
{
    int uni1 = 00;
    int uni2 = 00;
    int u1 = 0;
    int d1 = 0;
    int u2 = 0;
    int d2 = 0;

    for (uni1 = 00; uni1 <= 99; uni1++){
        for (uni2 = 00; uni2 <= 99; uni2++){
            if (uni1 < 10){
                d1 = uni1/10;
                u1 = uni1%10;
                put_unit(d1);
                put_unit(u1);
            }else{  
                put_nbr(uni1);
            }
            
            my_putchar(' ');
            
            if (uni2 <10){
                d2 = uni2/10;
                u2 = uni2%10;
                put_unit(d2);
                put_unit(u2);
            }else{
                put_nbr(uni2);
            }

            if (uni1 == 99 && uni2 == 99){
                break;
            }else{
                my_putchar(',');
                my_putchar(' ');
            }
        }

    }

    my_putchar('\n');
        
}

int main(void)
{
    my_print_digits();
}
