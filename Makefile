##
## EPITECH PROJECT, 2020
## Makefile
## File description:
## Makefile
##

SRC =	src/main.c	\
		src/my_strlen.c	\
		src/my_putstr.c	\
		src/menu.c	\
		src/window.c	\
		src/window_open.c	\
		src/main_character.c	\
		src/maps.c	\
		src/monster.c	\
		src/player_life.c	\
		src/game_over.c	\
		src/initialisation.c	\
		src/pause.c	\
		src/help.c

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
