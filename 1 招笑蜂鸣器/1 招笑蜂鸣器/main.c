#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
int main()
{
	int answer = 0;
	printf("1 or 0\n");
	scanf("%d", &answer);
	while (answer == 1)
	{
		printf("1 to continue\n\a");
		scanf("%d",&answer);
         

	}
	printf("over");







	return 0;
}