#include "../incl/ft_ssl.h"

int ft_strlen(char *str)
{
    int i = 0;
    
    while (str[i] != '\0')
        i++;
    return (i);
}

void    ft_free(t_ssl *ssl)
{
    if (ssl)
    {
        free(ssl->command);
        free(ssl->string);
        free(ssl);
    }
    ssl = NULL;
}

int ft_strcmp(char *str1, char *str2)
{
    int len_one = ft_strlen(str1);
    int len_two = ft_strlen(str2);
    int i = 0;

    if (len_one != len_two)
        return (-1);

    while (str2[i] != '\0')
    {
        if (str1[i] != str2[i])
            return (-1);
        i++;
    }
    return (0);
}

char    *ft_strcpy(char *dest, char *src, int len)
{
    int     i = 0;

    dest = malloc(len + 1);
    if (!dest)
        return (NULL);
    while (i < len)
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return(dest);
}
