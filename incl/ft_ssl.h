#ifndef FT_SSL_H
# define FT_SSL_H

# include <string.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <fcntl.h>

# define    KEY 42

/*  STRUCTS */

typedef struct s_ssl
{
    char    *command;
    char    *flag;
    char    *string;
    int     file;
    int     read_bytes;
    int     valid;
}   t_ssl;



/*  FUNCTIONS   */
int     main(int argc, char **argv);
void    ft_error(int numb, char *argv, char *str);
void    ft_argcheck(int *valid, char **argv);

#endif