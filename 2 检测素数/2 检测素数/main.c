#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>
int test(int num)
{
	if (num == 1)
	return 0;
	if (num == 2)
		return 1;
	else
	{
		int i = 2;
		for (;i<=sqrt(num);i++)
		{
			if (num % i == 0)
				break;
		}
		if (i <= sqrt(num))
			return 0;
		else
			return 1;

	}
}
int main()
{
	int num;
	printf("input the number that you wanna examine\n");
	scanf("%d", &num);
	if (test(num))
	{
		printf("yes\n");
	}
	else
		printf("no\n");
	return 0;
}