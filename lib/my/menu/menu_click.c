/*
** EPITECH PROJECT, 2025
** HUNTER FAUX
** File description:
** menu_click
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

void if_click(sfRenderWindow *window, sfEvent event)
{
    sfVector2i mouse = sfMouse_getPositionRenderWindow(window);

    if (mouse.x >= 683 && mouse.x <= 1078 &&
        mouse.y >= 635 && mouse.y <= 783 &&
        event.type == sfEvtMouseButtonPressed)
        game_loop(window);
    if (mouse.x >= 682 && mouse.x <= 1083 &&
        mouse.y >= 844 && mouse.y <= 992 &&
        event.type == sfEvtMouseButtonPressed)
        sfRenderWindow_close(window);
}
