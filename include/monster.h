/*
** EPITECH PROJECT, 2021
** header file 
** File description:
** header file for monster
*/

#ifndef MONSTER_H_
#define MONSTER_H_

#include <SFML/Graphics.h>
#include <SFML/Window.h>
#include <SFML/System/Vector2.h>
#include <SFML/System/Time.h>

typedef struct monster_s {
    sfClock *mtime;
    sfSprite *sptr;
    sfTexture *texture;
    sfIntRect rect_m;
    sfVector2f pos;
    int direction;
    int offset;
} monster_t;


#endif /* !MONSTER_H_ */
