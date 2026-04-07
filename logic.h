#ifndef LOGIC_H
#define LOGIC_H

#include "pong.h"

void spawn_ball(Ball* ball, int winner, int turn);
int set_ball_dir_to_loser(Ball* ball, int winner);
void move_ball(Ball* ball);
void wall_bounce(Ball* ball);
void paddle_bounce(const Player* player, Ball* ball);
int check_goal(Player* p1, Player* p2, Ball* ball, int* turn);
int incr_player_score(Player* player);
void clamp_paddle_y(Player* player);
void game_over(const Player* p1, const Player* p2, GameState* gs);

#endif
