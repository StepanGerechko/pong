#include <stdio.h>

#include "render.h"

void render_game(const GameState* game, const Ball* ball) {
    printf("\033[2J\033[H\n\n");
    printf("+");
    for (int i = 0; i < game->width; i++) printf("-");
    printf("+\n");
    printf("|    Player 1 (A/Z): %2d", game->p1.score);
    for (int i = 0; i < game->width - 44; i++) printf(" ");
    printf("Player 2 (K/M): %2d    |\n", game->p2.score);
    printf("+");
    for (int i = 0; i < game->width; i++) printf("-");
    printf("+\n");
    for (int row = 0; row < game->height; row++) {
        printf("|");
        for (int col = 0; col < game->width; col++) {
            if (ball->x == col && ball->y == row) {
                printf("O");
            } else if (col == game->p1.x && row >= game->p1.y && row < game->p1.y + game->p1.height) {
                printf("@");
            } else if (col == game->p2.x && row >= game->p2.y && row < game->p2.y + game->p2.height) {
                printf("@");
            } else {
                printf(" ");
            }
        }
        printf("|\n");
    }
    printf("+");
    for (int i = 0; i < game->width; i++) printf("-");
    printf("+\n");
    printf(" Управление: A/Z - левая ракетка | K/M - правая ракетка | Пробел - пропустить ход\n");
}

void game_end(const Player* player) { printf("\n\n  Player %d - Победа!  \n\n", player->number); }
