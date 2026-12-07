#define _CRT_SECURE_NO_WARNINGS
#include<time.h>
#include<stdio.h>
void initialize_front_board(char board[11][11])
{
	for (int i = 1;i <= 9;i++)
	{
		for (int j = 1;j <= 9;j++)
		{
			board[i][j] = '*';
		}
	}
}

void initialize_back_board(int board[11][11])
{

	for (int i = 0;i <= 10;i++)
	{
		for (int j = 0;j <= 10;j++)
		{
			board[i][j] = 0;
		}
	}
	srand(time(NULL));
	for (int i = 1;i <= 10;i++)
	{
		int n, m;
		B :
		 m = rand() % 9 + 1;
		 n = rand() % 9 + 1;
		if (board[n][m] != 1)
			board[n][m] = 1;
		else
			goto B;
    }
	//显示地雷
	/*for (int i = 1;i <= 9;i++)
	{
		for (int j = 1;j <= 9;j++)
		{
			printf("%d ",board[i][j]);
		}
		printf("\n");
	}*/
}
int find_mine(char front_board[11][11], int back_board[11][11])
{
	int x, y;
	B :
	printf("input the grid that you wanna eximine.=>  ");
	int input=scanf("%d %d", &x, &y);
	if (input != 2)
	{
		printf("invalied input.");;
		goto B;
	}
	if (x > 9 || x < 0 || y>9 || y < 0||front_board[x][y]!='*')
	{
		printf("invalied grid\n");
		goto B;
	}
	if (back_board[x][y] == 1)
	{
		printf("you died.\n");
		return 1;
	}
	else
	{
		front_board[x][y] =(char)('0'+back_board[x - 1][y - 1] + back_board[x][y - 1] + back_board[x + 1][y - 1] + back_board[x + 1][y] + back_board[x - 1][y] + back_board[x][y + 1] + back_board[x + 1][y + 1] + back_board[x - 1][y + 1]);
		return 0;
	}
}
int test(char front_board[11][11],int back_board[11][11])
{
	int count = 0;
	for (int i = 1;i <= 9;i++)
	{
		for (int j = 1;j <= 9;j++)
		{
			if (front_board[i][j] == '*'&&back_board[i][j] ==1 )
				count++;
		}
	}
	if (count == 10)
		return 1;

	return 0;
}
void show_board(char front_board[11][11])
{
	
	
		printf("0 1 2 3 4 5 6 7 8 9\n");
		for (int n = 1;n <= 9;n++)
		{
			printf("%d", n);
			for (int j = 1;j <= 9;j++)
			{
				printf(" %c", front_board[n][j]);
			}
			printf("\n");
		}
}