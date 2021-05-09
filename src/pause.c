/*
** EPITECH PROJECT, 2021
** rpg
** File description:
** pause
*/

#include "window.h"
#include "player.h"

void pause_condition(player_t *player)
{
    if (sfKeyboard_isKeyPressed(sfKeyT))
            player->life = -42;
        if (sfKeyboard_isKeyPressed(sfKeyU) && player->life == -42)
            player->life = 5;
}