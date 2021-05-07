/*
** EPITECH PROJECT, 2020
** rpg.h
** File description:
** rpg.h
*/

#ifndef MAP_H
#define MAP_H

#define city "asset/map_city.png"
#define boss_map "asset/boss_map.png"

#include <SFML/Graphics.h>
#include <SFML/Window.h>
#include <SFML/System/Vector2.h>
#include <SFML/System/Time.h>
#include "game.h"

typedef struct map_s {
    sfSprite *sprite_p;
    sfTexture *text_p;
    sfVector2f position_p;
}map_t;

void change_place(player_t *player);
void map_city(map_t *map, player_t *player, game_t *game);
void map_boss(map_t *map, player_t *player, game_t *game);

#endif
