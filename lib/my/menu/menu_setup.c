/*
** EPITECH PROJECT, 2025
** HUNTER FAUX
** File description:
** menu_setup
*/

#include <SFML/Graphics/RenderWindow.h>
#include <stdlib.h>
#include <SFML/Window.h>
#include <SFML/System.h>
#include <SFML/Graphics/Rect.h>
#include <SFML/System/Clock.h>
#include <stdio.h>
#include <unistd.h>
#include <SFML/Graphics.h>
#include <SFML/Graphics/RenderTexture.h>
#include "../../../include/my.h"

void setup_menu_textures(menu_t *m)
{
    m->t_bg = sfTexture_createFromFile("./image/menu.png", NULL);
    m->bg = sfSprite_create();
    m->t_start = sfTexture_createFromFile("./image/start.png", NULL);
    m->start = sfSprite_create();
    m->t_exit = sfTexture_createFromFile("./image/exit.png", NULL);
    m->exit_b = sfSprite_create();
    m->t_title = sfTexture_createFromFile("./image/titre_jeux.png", NULL);
    m->title = sfSprite_create();
    m->t_start2 = sfTexture_createFromFile("./image/start2.png", NULL);
    m->start2 = sfSprite_create();
    m->t_exit2 = sfTexture_createFromFile("./image/exit2.png", NULL);
    m->exit2_b = sfSprite_create();
    m->t_rat = sfTexture_createFromFile("./image/rat.png", NULL);
    m->rat = sfSprite_create();
}

void setup_menu_positions(menu_t *m)
{
    sfVector2f scale_bg = {1.17, 1.17};
    sfVector2f scale_btn = {0.48, 0.48};
    sfVector2f scale_title = {0.65, 0.65};
    sfVector2f scale_btn2 = {0.45, 0.45};

    sfSprite_setTexture(m->bg, m->t_bg, sfTrue);
    sfSprite_setScale(m->bg, scale_bg);
    sfSprite_setTexture(m->start, m->t_start, sfTrue);
    sfSprite_setScale(m->start, scale_btn);
    sfSprite_setPosition(m->start, (sfVector2f){600, 450});
    sfSprite_setTexture(m->exit_b, m->t_exit, sfTrue);
    sfSprite_setScale(m->exit_b, scale_btn);
    sfSprite_setPosition(m->exit_b, (sfVector2f){600, 650});
    sfSprite_setTexture(m->title, m->t_title, sfTrue);
    sfSprite_setScale(m->title, scale_title);
    sfSprite_setPosition(m->title, (sfVector2f){380, 0.1});
    setup_menu_positions2(m);
}

void setup_menu_positions2(menu_t *m)
{
    sfVector2f scale_btn2 = {0.45, 0.45};
    sfVector2f scale_rat = {0.29, 0.29};

    sfSprite_setTexture(m->start2, m->t_start2, sfTrue);
    sfSprite_setScale(m->start2, scale_btn2);
    sfSprite_setPosition(m->start2, (sfVector2f){620, 465});
    sfSprite_setTexture(m->exit2_b, m->t_exit2, sfTrue);
    sfSprite_setScale(m->exit2_b, scale_btn2);
    sfSprite_setPosition(m->exit2_b, (sfVector2f){608, 655});
    sfSprite_setTexture(m->rat, m->t_rat, sfTrue);
    sfSprite_setScale(m->rat, scale_rat);
    sfSprite_setPosition(m->rat, (sfVector2f){370, 70});
}

void setup_menu_sprites(menu_t *m)
{
    setup_menu_textures(m);
    setup_menu_positions(m);
}
