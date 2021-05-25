/*
** EPITECH PROJECT, 2020
** main character
** File description:
** main character attack
*/

#include "window.h"
#include "player.h"
#include "monster.h"

void init_mc_value(player_t *player)
{
    player->clock = sfClock_create();
    player->offset = 768;
    player->offset = 0;
    player->position.x = 580;
    player->position.y = 514;
    player->status = 0;
    player->life = 5;
}

void init_monster(monster_t *monster)
{
    monster->mtime = sfClock_create();
    monster->texture = sfTexture_createFromFile("asset/monster.png", NULL);
    monster->sptr = sfSprite_create();
    sfSprite_setTexture(monster->sptr, monster->texture, sfTrue);
    monster->life = 3;
    monster->rect_m.width = 45;
    monster->rect_m.height = 47;
    monster->rect_m.top = 0;
    monster->rect_m.left = 0;
    monster->direction = 1;
    monster->offset = 45;
    monster->pos.x = 400;
    monster->pos.y = 300;
}

void init_hearth(player_t *player)
{
    init_hearth_sprt(player);
    sfSprite_setPosition(player->hearth_sprt, player->hearth_pos);
    player->hearth_pos.x -= 35;
    sfSprite_setPosition(player->hearth_sprt2, player->hearth_pos);
    player->hearth_pos.x -= 35;
    sfSprite_setPosition(player->hearth_sprt3, player->hearth_pos);
    player->hearth_pos.x -= 35;
    sfSprite_setPosition(player->hearth_sprt4, player->hearth_pos);
    player->hearth_pos.x -= 35;
    sfSprite_setPosition(player->hearth_sprt5, player->hearth_pos);
    player->hearth_pos.x -= 35;
}