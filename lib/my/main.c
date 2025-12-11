/*
** EPITECH PROJECT, 2025
** HUNTER FAUX
** File description:
** main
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
#include "../../include/my.h"

int main(void)
{
    sfVideoMode mode = {1750, 1080, 32};
    sfRenderWindow *window = sfRenderWindow_create(mode, "My Runner", sfResize | sfClose, NULL);
    sfEvent event;
    menu_t m;

    setup_menu_sprites(&m);
    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, &event))
            handle_event(event, window);
        draw_menu(window, &m);
        if_click(window, event);
    }
    return 0;
}
