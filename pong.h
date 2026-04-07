#ifndef PONG_H
#define PONG_H

typedef struct {
    int x, y;
    int height;
    int score;
    int number;
} Player;

typedef struct {
    int x, y;
    int dir_x, dir_y;
} Ball;

typedef struct {
    Player p1;
    Player p2;
    int width, height;
    int is_stopped;
} GameState;

#endif
