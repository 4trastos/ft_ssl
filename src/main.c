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
    ssl->read_bytes = read(0, buffer, sizeof(buffer));
    if (ssl->read_bytes < 0)
    {
        free(ssl);
        return(2);
    }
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
    printf("Esto contiene stdin: ( %s ) y este es el comando: ( %s )\n", ssl->string, argv[1]);

    free(ssl->string);
    free(ssl);
    return (0);
}