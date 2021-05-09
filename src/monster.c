/*
** EPITECH PROJECT, 2021
** My RPG
** File description:
** monster
*/

#include "monster.h"

void init_monster(monster_t *monster)
{
    monster->mtime = sfClock_create();
    monster->texture = sfTexture_createFromFile("asset/monster.png", NULL);
    monster->sptr = sfSprite_create();
    sfSprite_setTexture(monster->sptr, monster->texture, sfTrue);
    monster->rect_m.width = 45;
    monster->rect_m.height = 47;
    monster->rect_m.top = 0;
    monster->rect_m.left = 0;
    monster->direction = 1;
    monster->offset = 45;
    monster->pos.x = 400;
    monster->pos.y = 300;
}

void mv_rect(monster_t *monster, int t)
{
    monster->rect_m.top = t;
    if (sfTime_asSeconds(sfClock_getElapsedTime(monster->mtime)) > 0.1) {
        monster->rect_m.left = monster->rect_m.left + monster->offset;
        if (monster->rect_m.left >= 268)
            monster->rect_m.left = 0;
        sfClock_restart(monster->mtime);
    }
}

void monster_movement(monster_t *m)
{
    if (m->pos.y >= 200 && m->direction == 1) {
        mv_rect(m, 91);
        m->pos.y = m->pos.y - 5;
    }
    if (m->pos.y >= 200)
        m->direction = 2;
    if (m->pos.y <= 400 && m->direction == 2) {
        mv_rect(m, 0);
        m->pos.y = m->pos.y + 5;
    }
    if (m->pos.y >= 400)
        m->direction = 1;
}

void monster_all(monster_t *m)
{
    monster_movement(m);
    sfSprite_setTextureRect(m->sptr, m->rect_m);
    sfSprite_setPosition(m->sptr, m->pos);
}

