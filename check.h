#ifndef CHECK_H
#define CHECK_H

typedef struct link{
    int x1, y1;
    int x2, y2;
}link;

int check_posi(int x1, int y1, int x2, int y2, int x3, int y3);
int check_intersection(link* player_1, link* player_2);
void check_move(int grid[24][24], int player, link* player_link_1, link* player_link_2);
int check_winner(int grid[24][24], int x, int y, int curr_x, int curr_y, int player);

#endif
