/*
** EPITECH PROJECT, 2021
** main fonction
** File description:
** my rpg
*/

#include "window.h"
#include "player.h"
#include "monster.h"

int main(int ac, char **av)
{
    window_t wind;
    player_t player;
    monster_t monster;

    if (ac == 2 && av[1][0] == '-' && av[1][1] == 'h')
        help();
    if (ac == 1) {
        init_window(&wind);
        windows_is_open(&wind, &player, &monster);
    }
    return 0;
}