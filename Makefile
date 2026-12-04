##
## EPITECH PROJECT, 2026
## my_sudo
## File description:
## my_sudo
##

NAME	=	my_sudo
CC	=	gcc

SRC	=	main.c				\
		src/arguments.c		\
		src/help.c			\
		src/get_line.c		\
		src/password.c		\
		src/user.c			\
		src/sudoers.c			\

OBJ	=	$(SRC:.c=.o)

CPPFLAGS	+=	-Iinclude
CFLAGS		+=	-Wall -Wextra
LDFLAGS		+=	-Llib/my
LDLIBS		+=	-lmy -lcrypt

all: $(NAME)

$(NAME): $(OBJ)
	$(MAKE) -C lib/my
	$(CC) $(LDFLAGS) -o $@ $(OBJ) $(LDLIBS)

$(OBJ): include/my_sudo.h include/my.h

clean:
	rm -f $(OBJ)
	$(MAKE) -C lib/my clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C lib/my fclean

re: fclean
	$(MAKE) all

suid: all
	sudo chown root:root $(NAME)
	sudo chmod u+s $(NAME)

.PHONY: all clean fclean re suid
