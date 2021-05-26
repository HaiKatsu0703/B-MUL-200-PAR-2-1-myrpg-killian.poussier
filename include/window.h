/*
** EPITECH PROJECT, 2021
** my rpg
** File description:
** window
*/

#ifndef WINDOW_H_
#define WINDOW_H_

#define menu "asset/menu.png"

#include <SFML/Graphics.h>
#include <SFML/Window.h>
#include <SFML/System/Vector2.h>
#include <SFML/System/Time.h>
#include "player.h"
#include "monster.h"

typedef struct window_s {
    sfRenderWindow *w;
    sfSprite *bossmap;
    sfSprite *citymap;
    sfSprite *sprt_menu;
    sfTexture *bosstext;
    sfTexture *citytext;
    sfTexture *text_menu;
    int game_status;
} window_t;

int my_putstr(char const *str);
void help(void);
void init_window(window_t *wind);
void pause_condition(player_t *player);
void create_menu(window_t *wind);
sfSprite *create_sprite(char *pathname);
void windows_is_open(window_t *wind, player_t *player, monster_t *m);
void map_condition(window_t *wind, player_t *player, monster_t *m);
void character(player_t *player, window_t *wind);
void change_place(player_t *player, window_t *wind);
void change_place2(player_t *player, window_t *wind);
void print_hearth(window_t *wind, player_t *player);
void game_over(window_t *wind, player_t *player);

#endif /* !WINDOW_H_ */