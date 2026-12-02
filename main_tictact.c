#include <stdio.h>
#include "tictactoe.h"

int main(void) {
    char board[9];
    init_board(board);

    char player = 'X';
    int moves = 0;
    int cell = 0;

    printf("=== TicTacToe Game ===\n");

    while (moves < 9) {
        print_board(board);
        printf("Player %c, enter cell number (1-9): ", player);
        if (scanf("%d", &cell) != 1) break;

        if (make_move(board, cell, player)) {
            moves++;
            if (check_winner(board)) {
                print_board(board);
                printf("Congratulations! Player %c wins!\n", player);
                return 0;
            }
            player = (player == 'X') ? 'O' : 'X'; // Switch turn
        } else {
            printf("Invalid cell or already taken! Try again.\n");
        }
    }

    print_board(board);
    printf("Game ended in a draw!\n");
    return 0;
}