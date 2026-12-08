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
void    ft_argcheck(t_ssl *ssl, char **argv);

/*  AUXILIARS    */
int     ft_strcmp(char *str1, char *str2);
int     ft_strlen(char *str);
char    *ft_strcpy(char *dest, char *src, int len);
void    ft_free(t_ssl *ssl);

#endif