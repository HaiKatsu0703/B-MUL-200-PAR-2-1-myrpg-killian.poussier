/*
** EPITECH PROJECT, 2021
** rpg
** File description:
** window_open
*/

#include "window.h"
#include "player.h"
#include "monster.h"

void windows_is_open(window_t *wind, player_t *player, monster_t *m)
{
    sfEvent event;

    init_mc_value(player);
    init_hearth(player);
    create_menu(wind);
    init_monster(m);
    while (sfRenderWindow_isOpen(wind->w)) {
        while (sfRenderWindow_pollEvent(wind->w, &event))
            event.type == sfEvtClosed ? sfRenderWindow_close(wind->w):0;
        sfRenderWindow_clear(wind->w, sfBlack);
        player->life <= 0 ? game_over(wind, player) : 0;
        pause_condition(player);
        if (player->life > 0) {
            map_condition(wind, player, m);
            character(player, wind);
            print_hearth(wind, player);
        }
        game_over(wind, player);
        sfRenderWindow_display(wind->w);
    }
}