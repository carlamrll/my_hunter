/*
** EPITECH PROJECT, 2025
** HUNTER FAUX
** File description:
** menu_draws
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

void draw_menu(sfRenderWindow *window, menu_t *m)
{
    int inside;
    sfVector2i mouse = sfMouse_getPositionRenderWindow(window);

    sfRenderWindow_clear(window, sfWhite);
    sfRenderWindow_drawSprite(window, m->bg, NULL);
    inside = mouse.x >= 683 && mouse.x <= 1078 &&
        mouse.y >= 635 && mouse.y <= 783;
    if (inside)
        sfRenderWindow_drawSprite(window, m->start2, NULL);
    else
        sfRenderWindow_drawSprite(window, m->start, NULL);
    inside = mouse.x >= 682 && mouse.x <= 1083 &&
        mouse.y >= 844 && mouse.y <= 992;
    if (inside)
        sfRenderWindow_drawSprite(window, m->exit2_b, NULL);
    else
        sfRenderWindow_drawSprite(window, m->exit_b, NULL);
    sfRenderWindow_drawSprite(window, m->title, NULL);
    sfRenderWindow_drawSprite(window, m->rat, NULL);
    sfRenderWindow_display(window);
}
