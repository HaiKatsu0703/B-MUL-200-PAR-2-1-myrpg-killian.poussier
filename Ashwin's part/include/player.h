/*
** EPITECH PROJECT, 2020
** rpg.h
** File description:
** rpg.h
*/

#ifndef PLAYER_H
#define PLAYER_H

#define player_run "asset/player_all.png"
#define city "asset/map_city.png"

#include <SFML/Graphics.h>
#include <SFML/Window.h>
#include <SFML/System/Vector2.h>
#include <SFML/System/Time.h>
#include "game.h"

typedef struct player_s {
    sfClock *clock_p;
    sfSprite *sprite_p;
    sfTexture *text_p;
    sfIntRect rect_p;
    sfVector2f position_p;
    sfVector2f scale_p;
    int status;
    int offset;
    int offset_m;
}player_t;

void default_value_mc(player_t *player);
void character(player_t *player, game_t *game);
void animated_p(player_t *player);
void move_rect(player_t *player, int offset);

#endif