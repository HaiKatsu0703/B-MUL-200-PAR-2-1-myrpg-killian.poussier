/*
** EPITECH PROJECT, 2020
** main character
** File description:
** main character
*/

#include "player.h"
#include "game.h"

void default_value_mc(player_t *player)
{
    player->clock_p = sfClock_create();
    player->offset_m = 768;
    player->offset = 0;
    player->position_p.x = 580;
    player->position_p.y = 514;
    player->status = 0;
}

void animated_p(player_t *player)
{
    if (sfTime_asSeconds(sfClock_getElapsedTime(player->clock_p)) > 0.1) {
        player->offset += 135;
        if (player->offset == 810)
            player->offset = 0;
        sfClock_restart(player->clock_p);
    }
}

void move_rect(player_t *player, int offset)
{
    player->rect_p.top = 0;
    player->rect_p.left = offset;
    player->rect_p.width = 135;
    player->rect_p.height = 135;
}

void mc_movements(player_t *player)
{
    if (sfKeyboard_isKeyPressed(sfKeyRight) && player->position_p.x + 2 <= 716){
        animated_p(player);
        player->position_p.x += 2;
    }
    if (sfKeyboard_isKeyPressed(sfKeyLeft) && player->position_p.x - 2 >= -54){
        animated_p(player);
        player->position_p.x -= 2;
    }
    if (sfKeyboard_isKeyPressed(sfKeyUp) && player->position_p.y - 2 >= -50){
        animated_p(player);
        player->position_p.y -= 2;
    }
    if (sfKeyboard_isKeyPressed(sfKeyDown) && player->position_p.y + 2 <= 514){
        animated_p(player);
        player->position_p.y += 2;
    }
}

void character(player_t *player, game_t *game)
{
    player->text_p = sfTexture_createFromFile(player_run, NULL);
    player->sprite_p = sfSprite_create();
    sfSprite_setTexture(player->sprite_p, player->text_p, sfTrue);
    move_rect(player, player->offset);
    mc_movements(player);
    sfSprite_setTextureRect(player->sprite_p, player->rect_p);
    sfSprite_setPosition(player->sprite_p, player->position_p);
    sfRenderWindow_drawSprite(game->windows, player->sprite_p, NULL);
}