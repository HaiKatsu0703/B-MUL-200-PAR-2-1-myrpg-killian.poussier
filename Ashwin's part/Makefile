##
## EPITECH PROJECT, 2020
## Makefile
## File description:
## Makefile
##

SRC =	src/main.c	\
		src/main_character.c	\
		src/maps.c	\

NAME = my_rpg

OBJ = $(SRC:.c=.o)

CPPFLAGS = -I ./include

CFLAGS = -Wall -Wextra -g3

all:
	make $(NAME)

$(NAME): $(OBJ)
	gcc $(OBJ) -o $(NAME) $(CPPFLAGS) $(CFLAGS) -lcsfml-system -lcsfml-graphics -lcsfml-window -lcsfml-audio

clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f $(NAME)

re: fclean all

.PHONY: $(NAME) clean fclean re all
