#include "../incl/ft_ssl.h"

void    ft_error(int numb, char *argv, char *str)
{
    (void)str;

    if (numb == 1)
    {
        printf("> %s \nusage: ft_ssl command [flags] [file/string]\n>\n>", argv);
        printf(" %s foobar\nft_ssl: Error: 'foobar' is an invalid command.\n", argv);
        printf("\nCommands:\nmd5\nsha256\n");
        printf("\nFlags:\n-p -q -r -s\n");
        return;
    }      
}