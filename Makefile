NAME = ft_ssl
CC = gcc
CFLAGS = -Wall -Werror -Wextra -g3 #-fsanitize=address
RM = rm -f

SRC = src/main.c error/error.c aux/aux.c src/comflag.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
