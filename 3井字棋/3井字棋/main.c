#define  _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include"all.h"
void menu()
{
	printf("**************************************\n");
	printf("********* 1 to play game *************\n");
	printf("**************************************\n");
	printf("********* 0 to exit game *************\n");
	printf("**************************************\n");
}
void game()
{
	char tiles[3][3] = { 0 };
	initiate_board(tiles);
	show_board(tiles);
	do
	{
		player_move(tiles);
		show_board(tiles);
		computer_move(tiles);
		show_board(tiles);
	} while (test(tiles));
	printf("game over\n");


}
int main()
{
	int answer;
	do
	{
		menu();
		scanf("%d", &answer);
		switch (answer)
		{
		case 1:
			game();
			break;
		case 0:
			break;
		default:
			printf("invallid answer.\n");
			break;
		}
	}
	while (answer);
printf("thanks for your playing\n");
	return 0;
}