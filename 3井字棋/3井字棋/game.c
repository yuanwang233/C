#define  _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdint.h>
//棋盘显示
void show_board(char tiles[3][3])
{
	int i= 0;
	for (;i < 3;i++)
	{
		if (i != 2)
		{
			printf(" %c | %c | %c \n", tiles[i][0], tiles[i][1], tiles[i][2]);
			printf("---|---|---\n");
		}
		else
			printf(" %c | %c | %c \n", tiles[i][0], tiles[i][1], tiles[i][2]);
	}
}

//初始化棋子
void initiate_board(char tiles[3][3])
{
	for (int i = 0;i < 3;i++)
	{
		for (int j = 0;j < 3;j++)
		{
			tiles[i][j] = ' ';
		}
	}
}
//玩家回合
void player_move(char tiles[3][3])
{
	int x, y;
	printf("player moves.\n");
	while (1)
	{
		scanf("%d %d", &x, &y);
		if (x <= 3 && x > 0 && y <= 3 && y > 0 && tiles[x - 1][y - 1] == ' ')
		{
			tiles[x-1][y-1] = '*';
			break;
		}
		else
		{
			printf("invallid place.\n");
		}

	}

}
//电脑回合	
void computer_move(char tiles[3][3])
{
B:
	srand(time(NULL));
	int x = rand() % 3;
	int y = rand() % 3;
	if (tiles[x][y] == ' ')
	{
		tiles[x][y] = '#';
		printf("computer moves.\n");
	}
	else
		goto B;
}
//结束对局?
int test(char tiles[3][3])
{
	int i = 0;
	int j = 0;
	for (;i <= 2;i++)
	{
		if (tiles[i][1] == tiles[i][2] && tiles[i][1] == tiles[i][0]&&tiles[i][1]!=' ')
		{
			return 0;
		}
	}
	for (;j <= 2;j++)
	{
		if (tiles[1][j] == tiles[2][j] && tiles[1][j] == tiles[0][j]&&tiles[1][j]!=' ')
		{
			return 0;
		}
	}
	if (tiles[0][0] == tiles[1][1] && tiles[0][0] == tiles[2][2]&&tiles[0][0]!=' ')
		return 0;
	if (tiles[2][0] == tiles[1][1] && tiles[1][1] == tiles[0][2]&&tiles[0][2]!=' ')
		return 0;
	return 1;
}
