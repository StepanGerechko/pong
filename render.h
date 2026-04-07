#ifndef RENDER_H
#define RENDER_H

#include "pong.h"

void render_game(const GameState* game, const Ball* ball);
void game_end(const Player* player);

#endif
