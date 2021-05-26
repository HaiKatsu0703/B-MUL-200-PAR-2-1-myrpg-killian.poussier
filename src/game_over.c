/*
** EPITECH PROJECT, 2021
** RPG
** File description:
** game_over
*/

#include "window.h"
#include "player.h"

void game_over(window_t *wind, player_t *player)
{
    if (player->life <= 0 && player->life != -42) {
        player->end_text = sfTexture_createFromFile
        ("asset/game_over.png", NULL);
        player->end = sfSprite_create();
        sfSprite_setTexture(player->end, player->end_text, sfTrue);
        sfRenderWindow_drawSprite(wind->w, player->end, NULL);
        if (sfKeyboard_isKeyPressed(sfKeySpace))
            sfRenderWindow_close(wind->w);
    }
}