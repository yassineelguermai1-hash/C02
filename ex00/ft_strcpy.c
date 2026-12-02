#include <stdio.h>

char *ft_strcpy(char *dest, char *src)
{
    int i;
    i = 0;
    while(src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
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
    char *test = str + 8;
    printf("%s\n", test);
    return (0);
}