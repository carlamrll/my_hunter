/*
** EPITECH PROJECT, 2025
** hunter faux
** File description:
** game_click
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

static void handle_mouse_press(sfRenderWindow *window, game_t *g)
{
    sfVector2i mouse;
    sfFloatRect bounds;

    if (!g->rat_visible)
        return;
    mouse = sfMouse_getPositionRenderWindow(window);
    bounds = sfSprite_getGlobalBounds(g->rat);
    if (!sfFloatRect_contains(&bounds, mouse.x, mouse.y))
        return;
    g->rat_visible = 0;
    g->score += 1;
    update_score_text(g);
    sfClock_restart(g->rat_clock);
}

void game_if_click(sfRenderWindow *window, sfEvent event, game_t *g)
{
    if (g->game_over)
        return;
    if (event.type == sfEvtMouseButtonPressed) {
        g->cursor_angle = -15.0f;
        handle_mouse_press(window, g);
    }
    if (event.type == sfEvtMouseButtonReleased)
        g->cursor_angle = 0.0f;
}
