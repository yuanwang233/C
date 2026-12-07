#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include"all.h"
#include<time.h>
void game()
{
	char front_board[11][11];
	int back_board[11][11];
	initialize_front_board(front_board);
	initialize_back_board(back_board);
	while (test(front_board,back_board))
	{
		show_board(front_board);
		int flag=find_mine(front_board, back_board);
		if (flag == 1)
			break;
	}
}
void menu()
{
	printf("*******************************\n");
	printf("********** 1 to play **********\n");
	printf("*******************************\n");
	printf("********** 0 to exit **********\n");
	printf("*******************************\n");
}
int main()
{
	while (1)
	{
		int answer=1;
		menu();
		scanf("%d", &answer);
		if (answer == 0)
		{
			break;
		}
		if (answer == 1)
		{
			game();
		}
		if(answer != 0 && answer != 1)
		{
			printf("invalid answer.\n");
		}
	}
	printf("game over\n");
	return 0;
}