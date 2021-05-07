/*
** EPITECH PROJECT, 2020
** rpg.h
** File description:
** rpg.h
*/

#ifndef GAME_H
#define GAME_H

#include <SFML/Graphics.h>
#include <SFML/Window.h>
#include <SFML/System/Vector2.h>
#include <SFML/System/Time.h>

typedef struct game_s {
    sfRenderWindow *windows;
}game_t;

#endif