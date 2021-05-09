/*
** EPITECH PROJECT, 2021
** main fonction
** File description:
** my rpg
*/

#include "window.h"
#include "player.h"
#include "monster.h"

int main(void)
{
    window_t wind;
    player_t player;
    monster_t monster;

    init_window(&wind);
    windows_is_open(&wind, &player, &monster);
    return 0;
}