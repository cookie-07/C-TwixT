#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "player.h"
#include "check.h"
#include "grid.h"

int main() {
    int grid[24][24] = {0};
    link player_1 = {0, 0, 0, 0};
    link player_2 = {0, 0, 0, 0};
    printf("Welcome to TwixT Game!\nHere 1 will used to denote a red peg and 2 will denote a black peg.\nThe link between two connected pegs will be denoted by 3 for red and 4 for black.\n");
    while (1) {
        int x, y;
        int first_x=0, first_y=0;
        int second_x=0, second_y=0;
        printgrid(grid);
        do {
            printf("Enter coordinates (x y) to place a peg or 0 0 to resign or -1 -1 to exit: ");
            scanf("%d %d", &x, &y);
            if (x == -1 && y == -1) {
                return 0;
            }
            if (x == 0 && y == 0) {
                printf("Black wins the game.\n");
                return 0;
            }
            if (x <= 0 || x > 24 || y <= 0 || y > 24) {
                printf("Invalid coordinates. Please try again.\n");
                continue;
            }
            if (first_x == 0) {
                first_x = x;
                first_y = y;
            }
        } while (player_move(grid, x-1, y-1, 1, &player_1, &player_2)==1);
        if (x-1 == 23) {
            if (check_winner(grid, first_x-1, first_y-1, x-1, y-1, 1)==1) {
                break;
            }
        }
        printgrid(grid);
        do {
            printf("Enter coordinates (x y) to place a peg or 0 0 to resign or -1 -1 to exit: ");
            scanf("%d %d", &x, &y);
            if (x == -1 && y == -1) {
                return 0;
            }
            if (x == 0 && y == 0) {
                printf("Red wins the game.\n");
                return 0;
            }
            if (x <= 0 || x > 24 || y <= 0 || y > 24) {
                printf("Invalid coordinates. Please try again.\n");
                continue;
            }
            if (second_y == 0) {
                second_x = x;
                second_y = y;
            }
        } while (player_move(grid, x-1, y-1, 2, &player_2, &player_1)==1);
        if (y-1==23) {
            if (check_winner(grid, second_x-1, second_y-1, x-1, y-1, 2)==2) {
                break;
            }
        }
    }
    return 0;
}
