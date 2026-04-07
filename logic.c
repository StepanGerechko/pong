#include "logic.h"

void spawn_ball(Ball* ball, int winner, int turn) {
    ball->x = 40;
    ball->y = 13;
    ball->dir_y = 1;
    if (turn == 0) {
        ball->dir_x = -1;
    } else {
        set_ball_dir_to_loser(ball, winner);
    }
}

int set_ball_dir_to_loser(Ball* ball, int winner) {
    if (winner == 2) {
        ball->dir_x = -1;
    } else {
        ball->dir_x = 1;
    }
    return ball->dir_x;
}

void move_ball(Ball* ball) {
    ball->x += ball->dir_x;
    ball->y += ball->dir_y;
}

void wall_bounce(Ball* ball) {
    if (ball->y <= 0) {
        ball->y = 0;
        ball->dir_y = 1;
    } else if (ball->y >= 24) {
        ball->y = 24;
        ball->dir_y = -1;
    }
}

void paddle_bounce(const Player* player, Ball* ball) {
    int next_x = ball->x + ball->dir_x;
    int next_y = ball->y + ball->dir_y;
    if (next_x == player->x && next_y >= player->y && next_y <= player->y + player->height - 1) {
        ball->dir_x = -ball->dir_x;
        if (next_y == player->y) {
            ball->dir_y = -1;
        } else if (next_y == player->y + 2) {
            ball->dir_y = 1;
        }
    }
}

int check_goal(Player* p1, Player* p2, Ball* ball, int* turn) {
    if (ball->x <= 0) {
        int winner = incr_player_score(p2);
        (*turn)++;
        spawn_ball(ball, winner, *turn);
        return winner;
    } else if (ball->x >= 79) {
        int winner = incr_player_score(p1);
        (*turn)++;
        spawn_ball(ball, winner, *turn);
        return winner;
    }
    return -1;
}

int incr_player_score(Player* player) {
    player->score += 1;
    return player->number;
}

void clamp_paddle_y(Player* player) {
    if (player->y < 0) {
        player->y = 0;
    }
    if (player->y > 22) {
        player->y = 22;
    }
}

void game_over(const Player* p1, const Player* p2, GameState* gs) {
    if (p1->score == 21 || p2->score == 21) {
        gs->is_stopped = 1;
    }
}
