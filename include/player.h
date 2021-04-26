/*
** EPITECH PROJECT, 2020
** rpg.h
** File description:
** rpg.h
*/

#ifndef PLAYER_H
#define PLAYER_H

#define player_run "asset/player_all.png"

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
    int offset;
}player_t;

void default_value_mc(player_t *player);
void character(player_t *player);
void animated_p(player_t *player);
void move_rect(player_t *player, int offset);

#endif