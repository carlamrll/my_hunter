/*
** EPITECH PROJECT, 2025
** hunter faux
** File description:
** game_loop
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

void game_loop(sfRenderWindow *window)
{
    sfEvent event;
    game_t g;

    setup_game_sprites(&g);
    sfRenderWindow_setMouseCursorVisible(window, sfFalse);
    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, &event)) {
            game_handle_event(event, window);
            game_if_click(window, event, &g);
        }
        draw_game(window, &g);
    }
}
