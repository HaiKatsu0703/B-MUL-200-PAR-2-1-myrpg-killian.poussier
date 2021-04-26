/*
** EPITECH PROJECT, 2020
** main character
** File description:
** main character
*/

#include "player.h"

void default_value_mc(player_t *player)
{
    player->clock = sfClock_create();
    player->offset = 0;
    player->position.x = 640;
    player->position.y = 360;
}

void animated_p(player_t *player)
{
    if (sfTime_asSeconds(sfClock_getElapsedTime(player->clock)) > 0.1) {
        player->offset += 135;
        if (player->offset == 810)
            player->offset = 0;
        sfClock_restart(player->clock);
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
    if (sfKeyboard_isKeyPressed(sfKeyRight) && player->position.x + 10 <= 1685){
        animated_p(player);
        player->position.x += 10;
    }
    if (sfKeyboard_isKeyPressed(sfKeyLeft) && player->position.x - 10 >= -100){
        animated_p(player);
        player->position.x -= 10;
    }
    if (sfKeyboard_isKeyPressed(sfKeyUp) && player->position.y - 10 >= -100){
        animated_p(player);
        player->position.y -= 10;
    }
    if (sfKeyboard_isKeyPressed(sfKeyDown) && player->position.y + 10 <= 845){
        animated_p(player);
        player->position.y += 10;
    }
}

void character(player_t *player)
{
    player->scale.x = 2;
    player->scale.y = 2;
    player->texture = sfTexture_createFromFile(player_run, NULL);
    player->sprite = sfSprite_create();
    sfSprite_setTexture(player->sprite, player->texture, sfTrue);
    move_rect(player, player->offset);
    mc_movements(player);
    sfSprite_setTextureRect(player->sprite, player->rect_p);
    sfSprite_setScale(player->sprite, player->scale);
    sfSprite_setPosition(player->sprite, player->position);
    sfRenderWindow_drawSprite(/*window*/, player->sprite, NULL);
}