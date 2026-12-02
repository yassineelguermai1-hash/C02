#include <stdio.h>

char *ft_strcpy(char *dest, char *src)
{
    int i;
    i = 0;
    while(src[i] != '\0')
    {
    dest[i] = src[i];
    }
    dest[i] = '\0';
    return(dest);   
}


int main ()
{
    char *str = "oussama";
    char dest[] = "";
    ft_strcpy(dest, str);
    printf("%s\n", dest);
    return (0);
}