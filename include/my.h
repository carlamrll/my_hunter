/*
** EPITECH PROJECT, 2025
** cpoolday06
** File description:
** No file there, just an epitech header example.
** You can even have multiple lines if you want!
*/
#include <sys/stat.h>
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

#ifndef MY_H_
    #define MY_H_

    #include <SFML/Graphics.h>

typedef struct menu_s {
    sfTexture *t_bg;
    sfSprite *bg;

    sfTexture *t_rat;
    sfSprite *rat;

    sfTexture *t_start2;
    sfSprite *start2;

    sfTexture *t_exit2;
    sfSprite *exit2_b;

    sfTexture *t_start;
    sfSprite *start;

    sfTexture *t_exit;
    sfSprite *exit_b;

    sfTexture *t_title;
    sfSprite *title;
} menu_t;

typedef struct game_s {
    sfTexture *t_bg;
    sfSprite *bg;

    sfTexture *t_cursor;
    sfSprite *cursor;
    float cursor_angle;

    sfTexture *t_rat;
    sfSprite *rat;

    sfClock *rat_clock;
    sfClock *game_clock;

    int rat_visible;
    int game_over;
    int score;

    sfFont *font;
    sfFont *score_font;
    sfText *score_text;
} game_t;
void setup_score(game_t *g);
void update_score_text(game_t *g);
void handle_event(sfEvent event, sfRenderWindow *window);
void setup_menu_positions2(menu_t *m);
void handle_event2(sfEvent event, sfRenderWindow *window);
void fond_jeux(sfRenderWindow *window, sfEvent event);
void draw_menu(sfRenderWindow *window, menu_t *m);
void if_click(sfRenderWindow *window, sfEvent event);
void setup_menu_textures(menu_t *m);
void setup_menu_positions(menu_t *m);
void setup_menu_sprites(menu_t *m);


void setup_game_textures(game_t *g);
void setup_game_positions(game_t *g);
void setup_game_sprites(game_t *g);
void draw_game(sfRenderWindow *window, game_t *g);
void game_handle_event(sfEvent event, sfRenderWindow *window);
void game_if_click(sfRenderWindow *window, sfEvent event, game_t *g);
void game_loop(sfRenderWindow *window);

#endif
