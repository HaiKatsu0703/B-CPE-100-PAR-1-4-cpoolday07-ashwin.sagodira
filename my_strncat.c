/*
** EPITECH PROJECT, 2020
** my_strncat
** File description:
** 
*/

#include <stdio.h>
#include <string.h>

int my_strlen(char const *str)
{
    int i = 0;
    while (str[i] != '\0') {
        i ++;
    }
    return(i);
}

char *my_strncat(char *dest , char  const *src , int nb)
{
    size_t dest_len = strlen(dest);
    size_t i;
    
    for (i = 0 ; i < nb && src[i] != '\0' ; i++)
        dest[dest_len + i] = src[i];
    dest[dest_len + i] = '\0';
    
    return dest;
}

/*
int main()
{
    char dest [] = "yop";
    char src [] = "lol";
    my_strncat(dest, src, 3);
    printf("%d\n", dest, src);
    return 0;
}
*/
