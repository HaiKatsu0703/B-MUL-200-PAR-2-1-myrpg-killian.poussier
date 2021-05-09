/*
** EPITECH PROJECT, 2021
** main fonction
** File description:
** player_life
*/

#include "window.h"
#include "player.h"

void init_hearth_sprt(player_t *player)
{
    player->hearth_pos.x = 765;
    player->hearth_pos.y = 0;
    player->hearth_text = sfTexture_createFromFile("asset/heart.png", NULL);
    player->hearth_sprt = sfSprite_create();
    player->hearth_sprt2 = sfSprite_create();
    player->hearth_sprt3 = sfSprite_create();
    player->hearth_sprt4 = sfSprite_create();
    player->hearth_sprt5 = sfSprite_create();
    sfSprite_setTexture(player->hearth_sprt, player->hearth_text, sfTrue);
    sfSprite_setTexture(player->hearth_sprt2, player->hearth_text, sfTrue);
    sfSprite_setTexture(player->hearth_sprt3, player->hearth_text, sfTrue);
    sfSprite_setTexture(player->hearth_sprt4, player->hearth_text, sfTrue);
    sfSprite_setTexture(player->hearth_sprt5, player->hearth_text, sfTrue);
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

void print_hearth2(window_t *wind, player_t *player)
{
    if (player->life == 2) {
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt, NULL);
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt2, NULL);
    }
    if (player->life == 1)
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt, NULL);
}

void print_hearth(window_t *wind, player_t *player)
{
    if (player->life == 5) {
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt, NULL);
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt2, NULL);
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt3, NULL);
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt4, NULL);
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt5, NULL);
    }
    if (player->life == 4) {
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt, NULL);
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt2, NULL);
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt3, NULL);
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt4, NULL);
    }
    if (player->life == 3) {
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt, NULL);
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt2, NULL);
        sfRenderWindow_drawSprite(wind->w, player->hearth_sprt3, NULL);
    }
    print_hearth2(wind, player);
}