#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<time.h>
int main()
{
	int num=0; 
	while (num<=1||num>100)
	{
		printf("please input the number of your options(less than 10000 characters)=> ");
		scanf("%d", &num);
		getchar();
		if (num <= 0 || num > 100)
		{
			printf("invalied input.\n");
		}
	}
	char options[100][100] = {0};
	for (int i = 0;i < num;i++)
	{
		printf("input your option %d=> ", i + 1);
		//**************************************************************
		fgets(options[i], 10000, stdin);
		//**************************************************************
	}
	srand(time(NULL));
	int seed = rand() % num;
	printf("your fate is %s", options[seed]);
	return 0;
}