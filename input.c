#include "input.h"

int handle_input(Player* player, char key) {
    int flag = 0;
    if (key == ' ') {
        flag = 1;
    } else if ((player->number == 1 && (key == 'A' || key == 'a')) ||
               (player->number == 2 && (key == 'K' || key == 'k'))) {
        player->y -= 1;
        flag = 1;
    } else if ((player->number == 1 && (key == 'Z' || key == 'z')) ||
               (player->number == 2 && (key == 'M' || key == 'm'))) {
        player->y += 1;
        flag = 1;
    }
    return flag;
}
