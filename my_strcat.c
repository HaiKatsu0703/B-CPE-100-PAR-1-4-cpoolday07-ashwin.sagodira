/*
** EPITECH PROJECT, 2020
** my_strcat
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

char *my_strcat(char *dest , char  const *src)
{
    size_t dest_len = strlen(dest);
    size_t i;
    
    for (i = 0 ; src[i] != '\0' ; i++)
        dest[dest_len + i] = src[i];
    dest[dest_len + i] = '\0';
    
    return dest;
}
/*
int main()
{
    char dest [] = "yop";
    char src [] = "lol";
    my_strcat(dest, src);
    printf("%s\n", dest, src);
    return 0;
}
*/    
