/*
** EPITECH PROJECT, 2020
** rpg
** File description:
** create map city
*/

#include "player.h"
#include "map.h"
#include "game.h"

void change_place_2(player_t *player)
{
    if (player->position_p.x > 80 && player->position_p.x < 105 &&
     player->status == 0)
        if (player->position_p.y > 340 && player->position_p.y < 360) {
            player->status = 2;
            player->position_p.x = 335;
            player->position_p.y = 10;
        }
    if (player->position_p.x > 260 && player->position_p.x < 410 &&
     player->status == 2)
        if (player->position_p.y > -50 && player->position_p.y < -40) {
            player->status = 0;
            player->position_p.x = 85;
            player->position_p.y = 380;
        }
}

void change_place(player_t *player)
{
    if (player->position_p.x > 390 && player->position_p.x < 410 &&
     player->status == 0)
        if (player->position_p.y > 360 && player->position_p.y < 380) {
            player->status = 1;
            player->position_p.x = 335;
            player->position_p.y = 10;
        }
    if (player->position_p.x > 260 && player->position_p.x < 410 &&
     player->status == 1)
        if (player->position_p.y > -50 && player->position_p.y < -40) {
            player->status = 0;
            player->position_p.x = 400;
            player->position_p.y = 400;
        }
    change_place_2(player);
}

void map_city(map_t *map, player_t *player, game_t *game)
{
    map->position_p.x = 0;
    map->position_p.y = 0;
    map->text_p = sfTexture_createFromFile(city, NULL);
    map->sprite_p = sfSprite_create();
    sfSprite_setTexture(map->sprite_p, map->text_p, sfTrue);
    sfSprite_setPosition(map->sprite_p, map->position_p);
    sfRenderWindow_drawSprite(game->windows, map->sprite_p, NULL);
    change_place(player);
}

void map_boss(map_t *map, player_t *player, game_t *game)
{
    map->position_p.x = 0;
    map->position_p.y = 0;
    map->text_p = sfTexture_createFromFile(boss_map, NULL);
    map->sprite_p = sfSprite_create();
    sfSprite_setTexture(map->sprite_p, map->text_p, sfTrue);
    sfSprite_setPosition(map->sprite_p, map->position_p);
    sfRenderWindow_drawSprite(game->windows, map->sprite_p, NULL);
    change_place(player);
}
