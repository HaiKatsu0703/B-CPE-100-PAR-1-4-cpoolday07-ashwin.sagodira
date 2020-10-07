/*
** EPITECH PROJECT, 2020
** task05
** File description:
** task05
*/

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
    for (int i = argc - 1; i > 0; i--)
    {
            my_putstr(argv[i]);
            my_putchar('\n');
    }
    return 0;
}


