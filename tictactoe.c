#include <stdio.h>
#include "tictactoe.h"

// Initialize board cells '1' through '9' using pointer offsets
void init_board(char *board) {
    for (int i = 0; i < 9; i++) {
        *(board + i) = '1' + i;
    }
}

// Print board grid layout 
void print_board(const char *board) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", *(board + (i * 3)), *(board + (i * 3) + 1), *(board + (i * 3) + 2));
        if (i < 2) printf("---|---|---\n");
    }
    printf("\n");
}

// Place mark if cell choice is valid and open
int make_move(char *board, int cell, char player) {
    if (cell < 1 || cell > 9) return 0;
    if (*(board + cell - 1) == 'X' || *(board + cell - 1) == 'O') return 0;
    
    *(board + cell - 1) = player;
    return 1;
}

// Check winning rows, columns and diagonals
int check_winner(const char *board) {
    int wins[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8}, // Rows
        {0,3,6}, {1,4,7}, {2,5,8}, // Columns
        {0,4,8}, {2,4,6}          // Diagonals
    };

    for (int i = 0; i < 8; i++) {
        if (*(board + wins[i][0]) == *(board + wins[i][1]) &&
            *(board + wins[i][1]) == *(board + wins[i][2])) {
            return 1;
        }
    }
    return 0;
}