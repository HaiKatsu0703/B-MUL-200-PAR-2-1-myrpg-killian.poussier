/*
** EPITECH PROJECT, 2021
** main fonction
** File description:
** my rpg
*/

#include "player.h"
#include "map.h"
#include "game.h"

void windows_is_open(player_t *player, map_t *map, game_t *game)
{
    sfEvent event;
    default_value_mc(player);
    while (sfRenderWindow_isOpen(game->windows)) {
        while (sfRenderWindow_pollEvent(game->windows, &event))
            event.type == sfEvtClosed ? sfRenderWindow_close(game->windows):0;
            sfRenderWindow_clear(game->windows, sfBlack);
            player->status == 0 ? map_city(map, player, game) : 0;
            player->status == 1 ? map_boss(map, player, game) : 0;
            player->status == 2 ? map_boss(map, player, game) : 0;
            character(player, game);
            sfSprite_destroy(player->sprite_p);
            sfSprite_destroy(map->sprite_p);
        sfRenderWindow_display(game->windows);
    }
}

void windows(player_t *player, map_t *map, game_t *game)
{
    sfVideoMode mode = {800, 600};
    sfUint32 style = sfTitlebar | sfClose;

    game->windows = sfRenderWindow_create(mode, "My_runner", sfResize
    | style, NULL);
    sfWindow_setFramerateLimit(game->windows, 60);
    sfWindow_setVerticalSyncEnabled(game->windows, sfTrue);
    windows_is_open(player, map, game);
}

int main(void)
{
    player_t player;
    map_t map;
    game_t game;
    windows(&player, &map, &game);
    return 0;
}