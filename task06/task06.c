/*
** EPITECH PROJECT, 2020
** task06
** File description:
** task06
*/

#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

int  my_putstr(char const *str)
{
    int i = 0;

    while (str[i] != '\0')
    {
        my_putchar(str[i]);
        i++;
    }
}

int main(int argc, char **argv)
{
    
}

