/*
** EPITECH PROJECT, 2020
** main character
** File description:
** main character
*/

#include "window.h"
#include "player.h"

void animated_p_attack(player_t *player)
{
    player->texture = sfTexture_createFromFile(player_attack, NULL);
    sfSprite_setTexture(player->sprite, player->texture, sfTrue);
    if (sfTime_asSeconds(sfClock_getElapsedTime(player->clock)) > 0.2) {
        player->offset += 135;
        if (player->offset >= 540)
            player->offset = 0;
        sfClock_restart(player->clock);
    }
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
    if (sfKeyboard_isKeyPressed(sfKeySpace)) {
        animated_p_attack(player);
    }
    if (sfKeyboard_isKeyPressed(sfKeyRight) && player->position.x + 2 <= 716){
        animated_p(player);
        player->position.x += 2;
    }
    if (sfKeyboard_isKeyPressed(sfKeyLeft) && player->position.x - 2 >= -54){
        animated_p(player);
        player->position.x -= 2;
    }
    if (sfKeyboard_isKeyPressed(sfKeyUp) && player->position.y - 2 >= -50){
        animated_p(player);
        player->position.y -= 2;
    }
    if (sfKeyboard_isKeyPressed(sfKeyDown) && player->position.y + 2 <= 514){
        animated_p(player);
        player->position.y += 2;
    }
}

void character(player_t *player, window_t *wind)
{
    player->scale.x = 1;
    player->scale.y = 1;
    player->texture = sfTexture_createFromFile(player_run, NULL);
    player->sprite = sfSprite_create();
    sfSprite_setTexture(player->sprite, player->texture, sfTrue);
    move_rect(player, player->offset);
    mc_movements(player);
    sfSprite_setTextureRect(player->sprite, player->rect_p);
    sfSprite_setScale(player->sprite, player->scale);
    sfSprite_setPosition(player->sprite, player->position);
    sfRenderWindow_drawSprite(wind->w, player->sprite, NULL);
    sfSprite_destroy(player->sprite);
}