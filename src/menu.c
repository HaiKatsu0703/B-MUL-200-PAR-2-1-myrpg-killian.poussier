/*
** EPITECH PROJECT, 2021
** rpg
** File description:
** menu
*/

#include "window.h"

void create_menu(window_t *wind)
{
    wind->game_status = 0;
    wind->text_menu = sfTexture_createFromFile(menu, NULL);
    wind->sprt_menu = sfSprite_create();
    sfSprite_setTexture(wind->sprt_menu, wind->text_menu, sfTrue);
}