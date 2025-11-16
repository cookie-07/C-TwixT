#include <stdio.h>
#include "player.h"
#include "check.h"

extern int directions[8][2];

int player_move(int grid[24][24], int x, int y, int player, link* player_link_1, link* player_link_2) {
    int linked = 0;
    if (grid[x][y]!=0) {
        printf("Invalid move. Position already occupied.\n");
        return 1;
    }
    for (int i=0; i<8; i++) {
        int next_x = x+directions[i][0];
        int next_y = y+directions[i][1];
        if (next_x<0 || next_x>=24 || next_y<0 || next_y>=24) {
            continue;
        }
        else {
            if (grid[next_x][next_y] == player || grid[next_x][next_y] == player + 2) {
                grid[x][y] = player+2;
                grid[next_x][next_y] = player+2;
                player_link_1->x1 = x;
                player_link_1->y1 = y;
                player_link_1->x2 = next_x;
                player_link_1->y2 = next_y;
                printf("%d %d %d %d\n", player_link_1->x1, player_link_1->y1, player_link_1->x2, player_link_1->y2);
                linked = 1;
            }
        }
    }
    if (linked == 0) {
        grid[x][y] = player;
        return 0;
    }
    else {
        check_move(grid, player, player_link_1, player_link_2);
        return 0;
    }
}
