#pragma once
void initialize_front_board(char board[11][11]);

void initialize_back_board(int board[11][11]);

int  find_mine(char front_board[11][11], int back_board[11][11]);

int test(char front_board[11][11],int back_board[11][11]);

void show_board(char front_board[11][11]);