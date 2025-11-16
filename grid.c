#include <stdio.h>
#include "grid.h"

void printgrid(int grid[24][24]) {
    for (int i = 0; i < 24; i++) {
        for (int j = 0; j < 24; j++) {
            printf("%d ", grid[i][j]);
        }
        printf("\n");
    }
}

void printwinner(int winner) {
    if (winner == 1) {
        printf("Red wins the game.\n");
    }
    else if (winner == 2) {
        printf("Black wins the game.\n");
    }
    else {
        return;
    }
    return;
}
