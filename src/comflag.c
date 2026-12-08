#include "../incl/ft_ssl.h"

void    ft_argcheck(t_ssl *ssl, char **argv)
{
    if (ft_strcmp("sha256", argv[1]) == 0)
    {
        ssl->command = ft_strcpy(ssl->command, "sha256", ft_strlen("sha256"));
        ssl->valid = 1;
        return;
    }
    else if (ft_strcmp("md5", argv[1]) == 0)
    {
        ssl->command = ft_strcpy(ssl->command, "md5", ft_strlen("md5"));
        ssl->valid = 1;
        return;
    }
    else
        ssl->valid = 0;
}