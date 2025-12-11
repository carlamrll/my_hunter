/*
** EPITECH PROJECT, 2025
** hunter faux
** File description:
**  game_draws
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

static void int_to_str(int nb, char *buf)
{
    int i = 0;
    int j;
    char tmp[12];

    if (nb <= 0) {
        buf[0] = '0';
        buf[1] = '\0';
        return;
    }
    while (nb > 0 && i < 11) {
        tmp[i] = (char)('0' + (nb % 10));
        nb /= 10;
        i++;
    }
    for (j = 0; j < i; j++)
        buf[j] = tmp[i - 1 - j];
    buf[i] = '\0';
}

void update_score_text(game_t *g)
{
    char buf[16];

    int_to_str(g->score, buf);
    sfText_setString(g->score_text, buf);
}

void setup_score(game_t *g)
{
    g->score = 0;
    g->score_font = sfFont_createFromFile("./image/ecrit.ttf");
    g->score_text = sfText_create();
    if (!g->score_font || !g->score_text)
        return;
    sfText_setFont(g->score_text, g->score_font);
    sfText_setCharacterSize(g->score_text, 50);
    sfText_setFillColor(g->score_text, sfWhite);
    sfText_setPosition(g->score_text, (sfVector2f){50, 40});
    update_score_text(g);
}

static void draw_score(sfRenderWindow *window, game_t *g)
{
    if (g->score_text != NULL)
        sfRenderWindow_drawText(window, g->score_text, NULL);
}

static const sfVector2f RAT_RESPAWN_SPOTS[] = {
    {1250.0f, 200.0f},
    {1490.0f, 660.0f},
    {1239.0f, 880.0f},
    {347.0f, 650.0f},
    {220.0f, 230.0f},
    {325.0f, 900.0f},
    {564.0f, 235.0f}
};
static void rat_cacher(game_t *g)
{
    sfTime t;

    if (!g->rat_visible)
        return;
    if (t.microseconds <= 1999000)
        return;
    g->rat_visible = 0;
    sfClock_restart(g->rat_clock);
}

static void rat_reapparait(game_t *g)
{
    int count;
    int idx;
    sfTime t;

    if (g->rat_visible)
        return;
    if (t.microseconds <= 500000)
        return;
    count = sizeof(RAT_RESPAWN_SPOTS) / sizeof(RAT_RESPAWN_SPOTS[0]);
    idx = rand() % count;
    sfSprite_setPosition(g->rat, RAT_RESPAWN_SPOTS[idx]);
    g->rat_visible = 1;
    sfClock_restart(g->rat_clock);
}

static void update_rat(game_t *g)
{
    sfTime t;

    if (g->game_over)
        return;
    t = sfClock_getElapsedTime(g->rat_clock);
    rat_cacher(g);
    rat_reapparait(g);
}

static void draw_game_background(sfRenderWindow *window, game_t *g)
{
    sfRenderWindow_clear(window, sfWhite);
    sfRenderWindow_drawSprite(window, g->bg, NULL);
    if (g->rat_visible)
        sfRenderWindow_drawSprite(window, g->rat, NULL);
}

static void draw_game_cursor(sfRenderWindow *window, game_t *g)
{
    sfVector2i m = sfMouse_getPositionRenderWindow(window);

    sfSprite_setRotation(g->cursor, g->cursor_angle);
    sfSprite_setPosition(g->cursor, (sfVector2f){m.x, m.y});
    sfRenderWindow_drawSprite(window, g->cursor, NULL);
}

void draw_game(sfRenderWindow *window, game_t *g)
{
    update_rat(g);
    draw_game_background(window, g);
    draw_score(window, g);
    draw_game_cursor(window, g);
    sfRenderWindow_display(window);
}
