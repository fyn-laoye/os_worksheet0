#ifndef TICTACTOE_H
#define TICTACTOE_H

// Header function declarations using pointer types
void init_board(char *board);
void print_board(const char *board);
int make_move(char *board, int cell, char player);
int check_winner(const char *board);

#endif