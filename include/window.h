/*
** EPITECH PROJECT, 2021
** my rpg
** File description:
** window
*/

#ifndef WINDOW_H_
#define WINDOW_H_

#include <SFML/Graphics.h>
#include <SFML/Window.h>
#include <SFML/System/Vector2.h>
#include <SFML/System/Time.h>

typedef struct window_s {
    sfRenderWindow *w;
    sfSprite *bossmap;
    sfSprite *citymap;
} window_t;


#endif /* !WINDOW_H_ */