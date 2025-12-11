/*
** EPITECH PROJECT, 2025
** G-MUL-100-MAR-1-1-myhunter-14
** File description:
** recode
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

int main(void)
{
    sfVideoMode mode = {1900, 1080, 32};
    sfRenderWindow *window = sfRenderWindow_create(mode, "hunter", sfResize | sfClose, NULL);
    sfEvent event;

    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, &event))
                if (event.type == sfEvtClosed)
                sfRenderWindow_close(window);
    }
    return 0;
}