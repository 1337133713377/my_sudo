##
## EPITECH PROJECT, 2026
## my_sudo
## File description:
## lib my
##

NAME	=	libmy.a
CC	=	gcc

SRC	=	my_getnbr.c		\
		my_strcmp.c		\
		my_strncmp.c	\
		my_strlen.c		\

OBJ	=	$(SRC:.c=.o)

CFLAGS	+=	-Wall -Wextra

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re
