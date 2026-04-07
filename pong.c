#include <stdio.h>

#include "input.h"
#include "logic.h"
#include "render.h"

int main(void) {
    Player p1 = {.number = 1, .x = 1, .y = 11, .height = 3, .score = 0};
    Player p2 = {.number = 2, .x = 78, .y = 11, .height = 3, .score = 0};
    Ball ball;
    GameState gs = {.width = 80, .height = 25, .p1 = p1, .p2 = p2, .is_stopped = 0};
    int turn = 0;
    spawn_ball(&ball, 1, turn);
    while (!gs.is_stopped) {
        gs.p1 = p1;
        gs.p2 = p2;
        render_game(&gs, &ball);
        char input = getchar();
        while (getchar() != '\n') {}
        int input_handled = 0;
        if (handle_input(&p1, input)) {
            clamp_paddle_y(&p1);
            input_handled = 1;
        }
        if (handle_input(&p2, input)) {
            clamp_paddle_y(&p2);
            input_handled = 1;
        }
        if (!input_handled) continue;
        paddle_bounce(&p1, &ball);
        paddle_bounce(&p2, &ball);
        move_ball(&ball);
        wall_bounce(&ball);
        check_goal(&p1, &p2, &ball, &turn);
        game_over(&p1, &p2, &gs);
    }
    if (p1.score == 21)
        game_end(&p1);
    else
        game_end(&p2);
    return 0;
}
