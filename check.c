#include <stdio.h>
#include "check.h"
#include "grid.h"

int directions[8][2] = {{1,2},{-1,-2},{2,1},{-2,-1},{2,-1},{-2,1},{-1,2},{1,-2}};

int check_posi(int x1, int y1, int x2, int y2, int x3, int y3) {
    int posi = (y2-y1)*(x3 - x2) - (y3 - y2)*(x2 - x1);
    if (posi == 0) {
        return 0;
    }
    return posi;
}

int check_intersection(link* player_1, link* player_2) {
    int d1 = check_posi(player_1->x1, player_1->y1, player_1->x2, player_1->y2, player_2->x1, player_2->y1);
    int d2 = check_posi(player_1->x1, player_1->y1, player_1->x2, player_1->y2, player_2->x2, player_2->y2);
    int d3 = check_posi(player_2->x1, player_2->y1, player_2->x2, player_2->y2, player_1->x1, player_1->y1);
    int d4 = check_posi(player_2->x1, player_2->y1, player_2->x2, player_2->y2, player_1->x2, player_1->y2);
    if (d1!=d2 && d3!=d4) {
        return 1;
    }
    return 0;
}

void check_move(int grid[24][24], int player, link* player_link_1, link* player_link_2) {
    
        if (check_intersection(player_link_1, player_link_2)) {
            if (player == 1) {
                grid[player_link_1->x1][player_link_1->y1] = 1;
                grid[player_link_1->x2][player_link_1->y2] = 1;
            }
            else if (player == 2) {
                grid[player_link_1->x1][player_link_1->y1] = 2;
                grid[player_link_1->x2][player_link_1->y2] = 2;
            }
        }
    
    
    return;
}

int check_winner(int grid[24][24], int x, int y, int curr_x, int curr_y, int player) {
    if (x==curr_x && y==curr_y) {
        if (x==23 && player==1) {
            printwinner(1);
            return 1;
        }
        else if (y==23 && player==2) {
            printwinner(2);
            return 2;
        }
        else {
            return 0;
        }
    }
    for (int i=0; i<8; i++) {
        int next_x = x + directions[i][0];
        int next_y = y + directions[i][1];
        if (grid[next_x][next_y] == player+2 || grid[next_x][next_y] == player + 2) {
            int result = check_winner(grid, next_x, next_y, curr_x, curr_y, player);
            if (result != 0) {
                return result;
            }
        }
        else {
            continue;
        }
    }
    return 0;
}
