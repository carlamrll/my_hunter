/*
** EPITECH PROJECT, 2025
** hunter faux
** File description:
** game_setup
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

void setup_game_textures(game_t *g)
{
    g->t_bg = sfTexture_createFromFile("./image/fond_jeux.png", NULL);
    g->bg = sfSprite_create();
    g->t_cursor = sfTexture_createFromFile("./image/spattule.png", NULL);
    g->cursor = sfSprite_create();
    g->t_rat = sfTexture_createFromFile("./image/rat_vr.png", NULL);
    g->rat = sfSprite_create();
    g->rat_clock = sfClock_create();
}

static const sfVector2f RAT_SPOTS[] = {
    {1250, 200},
    {1490, 660},
    {1239, 880},
    {347, 650},
    {220, 230},
    {325, 900},
    {564, 235}
};
static void setup_bg_and_cursor(game_t *g)
{
    sfVector2u size;

    sfSprite_setTexture(g->bg, g->t_bg, sfTrue);
    sfSprite_setScale(g->bg, (sfVector2f){1.14f, 1.14f});
    sfSprite_setTexture(g->cursor, g->t_cursor, sfTrue);
    sfSprite_setScale(g->cursor, (sfVector2f){0.29f, 0.29f});
    size = sfTexture_getSize(g->t_cursor);
    sfSprite_setOrigin(g->cursor,
        (sfVector2f){size.x / 2.0f, 0.0f});
    sfSprite_setPosition(g->cursor, (sfVector2f){0.0f, 0.0f});
    g->cursor_angle = 0;
}

static void setup_rat(game_t *g)
{
    int count;
    int idx;

    sfSprite_setTexture(g->rat, g->t_rat, sfTrue);
    sfSprite_setScale(g->rat, (sfVector2f){0.15, 0.15});
    count = sizeof(RAT_SPOTS) / sizeof(RAT_SPOTS[0]);
    idx = rand() % count;
    sfSprite_setPosition(g->rat, RAT_SPOTS[idx]);
    g->rat_visible = 1;
    sfClock_restart(g->rat_clock);
}

void setup_game_positions(game_t *g)
{
    setup_bg_and_cursor(g);
    setup_rat(g);
    setup_score(g);
    g->game_over = 0;
}

void setup_game_sprites(game_t *g)
{
    setup_game_textures(g);
    setup_game_positions(g);
}
