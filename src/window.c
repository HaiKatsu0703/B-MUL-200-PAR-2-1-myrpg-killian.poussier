/*
** EPITECH PROJECT, 2021
** my rpg
** File description:
** window
*/

#include "window.h"

sfRenderWindow *set_window(int width, int height, int pix, char *name)
{
    sfVideoMode video;
    sfRenderWindow *window;

    video.width = width;
    video.height = height;
    video.bitsPerPixel = pix;
    window = sfRenderWindow_create(video, name, sfDefaultStyle, NULL);
    return window;
}

sfSprite *create_sprite(char *pathname)
{
    sfTexture *texture = sfTexture_createFromFile(pathname, NULL);
    sfSprite *sprite = sfSprite_create();
    sfSprite_setTexture(sprite, texture, sfTrue);
    return (sprite);
}

void init_window(window_t *wind)
{
    wind->w = set_window(800, 600, 32, "MyRPG");
    wind->bossmap = create_sprite("asset/map boss room.png");
    wind->citymap = create_sprite("asset/map city.png");
}