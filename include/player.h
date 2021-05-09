/*
** EPITECH PROJECT, 2020
** rpg.h
** File description:
** rpg.h
*/

#ifndef PLAYER_H
#define PLAYER_H

#define player_run "asset/player_all.png"
#define player_attack "asset/attackp.png"

#include <SFML/Graphics.h>
#include <SFML/Window.h>
#include <SFML/System/Vector2.h>
#include <SFML/System/Time.h>

typedef struct player_s {
    sfClock *clock;
    sfSprite *sprite;
    sfTexture *texture;
    sfIntRect rect_p;
    sfVector2f position;
    sfVector2f scale;
    sfSprite *hearth_sprt;
    sfSprite *hearth_sprt2;
    sfSprite *hearth_sprt3;
    sfSprite *hearth_sprt4;
    sfSprite *hearth_sprt5;
    sfTexture *hearth_text;
    sfVector2f hearth_pos;
    sfVector2f hearth_scale;
    sfSprite *end;
    sfTexture *end_text;
    int life;
    int status;
    int offset;
}player_t;


void init_mc_value(player_t *player);
void animated_p(player_t *player);
void move_rect(player_t *player, int offset);
void init_hearth(player_t *player);
void init_hearth_sprt(player_t *player);

#endif