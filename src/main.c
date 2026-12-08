#include "../incl/ft_ssl.h"

int main(int argc, char **argv)
{
    t_ssl   *ssl;
    char    buffer[4096];

    if (argc == 1)
    {
        ft_error(1, argv[0], NULL);
        return (1);
    }

    ssl = malloc(sizeof(t_ssl));
    if (!ssl)
        return (2);
    
    ft_argcheck(ssl, argv);
    if (!ssl->valid)
    {
        free(ssl);
        ft_error(2, argv[0], argv[1]);
        return (1);
    }

    ssl->read_bytes = read(0, buffer, sizeof(buffer));
    printf("Bytes leidos: ( %d )\n",ssl->read_bytes);

    if (ssl->read_bytes < 0)
    {
        free(ssl);
        return(2);
    }

    if (ssl->read_bytes > 0)
    {
        buffer[ssl->read_bytes] = '\0';
        ssl->string = malloc(ssl->read_bytes + 1);
        if (!ssl->string)
        {
            free(ssl);
            return(2);
        }
    
        for (int i = 0; i < ssl->read_bytes; i++)
            ssl->string[i] = buffer[i];
        
        ssl->string[ssl->read_bytes] = '\0';
        printf("He pasado por read\n");
    }
    else if (ssl->read_bytes == 0 && argc == 2)
        ssl->string = argv[2];
    else
    {
        ft_error(3, argv[1], NULL);
        free(ssl->command);
        return(2);
    }
    
    printf("Comando: ( %s )  String: ( %s )\n", ssl->command, ssl->string);
    
    ft_free(ssl);
    return (0);
}