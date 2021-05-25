/*
** EPITECH PROJECT, 2021
** rpg
** File description:
** map
*/

#include "window.h"
#include "player.h"
#include "monster.h"

void map_boss(window_t *wind, player_t *player, monster_t *m)
{
    wind->bosstext = sfTexture_createFromFile("asset/map boss room.png", NULL);
    wind->bossmap = sfSprite_create();
    sfSprite_setTexture(wind->bossmap, wind->bosstext, sfTrue);
    sfRenderWindow_drawSprite(wind->w, wind->bossmap, NULL);
    sfRenderWindow_drawSprite(wind->w, m->sptr, NULL);
    if (player->position.y < m->pos.y + 20 && player
    ->position.y > m->pos.y - 60)
        if (player->position.x < m->pos.x - 47 && player->position.x
         > m->pos.x - 50)
            player->life -= 1;
    if (m->life > 0)
        monster_all(m);
    change_place(player, wind);
}

void map_city(window_t *wind, player_t *player)
{
    wind->citytext = sfTexture_createFromFile("asset/map city.png", NULL);
    wind->citymap = sfSprite_create();
    sfSprite_setTexture(wind->citymap, wind->citytext, sfTrue);

    sfRenderWindow_drawSprite(wind->w, wind->citymap, NULL);
    change_place(player, wind);
}

void change_place_2(player_t *player, window_t *wind)
{
    if (player->position.x > 80 && player->position.x < 105 &&
     player->status == 0)
        if (player->position.y > 340 && player->position.y < 360) {
            player->status = 2;
            player->position.x = 335;
            player->position.y = 10;
            sfSprite_destroy(wind->citymap);
        }
    if (player->position.x > 260 && player->position.x < 410 &&
     player->status == 2)
        if (player->position.y > -50 && player->position.y < -40) {
            player->status = 0;
            player->position.x = 85;
            player->position.y = 380;
            sfSprite_destroy(wind->bossmap);
        }
}

void change_place(player_t *player, window_t *wind)
{
    if (player->position.x > 390 && player->position.x < 410 &&
     player->status == 0)
        if (player->position.y > 360 && player->position.y < 380) {
            player->status = 1;
            player->position.x = 335;
            player->position.y = 10;
            sfSprite_destroy(wind->citymap);
        }
    if (player->position.x > 260 && player->position.x < 410 &&
     player->status == 1)
        if (player->position.y > -50 && player->position.y < -40) {
            player->status = 0;
            player->position.x = 400;
            player->position.y = 400;
            sfSprite_destroy(wind->bossmap);
        }
    change_place_2(player, wind);
}

void map_condition(window_t *wind, player_t *player, monster_t *m)
{
    if (player->status == 0)
        map_city(wind, player);
    if (player->status == 1)
        map_boss(wind, player, m);
    if (player->status == 2)
        map_boss(wind, player, m);
}