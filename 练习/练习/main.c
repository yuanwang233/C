#define _CRT_SECURE_NO_WARNINGS
#pragma once

//\\   |   |   
//\\---|---|---
//\\   |   |   
//\\---|---|---
//\\   |   |
////
////
//
//
//
//
//
#include<time.h>
#include <stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<errno.h>
#include<ctype.h>
#include<assert.h>
//int mian()
//{
//	for()
//
//
//
//	return 0;
//}
//int main()
//{
//	int t;
//	srand(time(&t));
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d",t);
//	return 0;
//}
//冒泡排序(第一遍）
//int main()
//{
//	printf("please input the number of the numbers that need to be ranked\n");
//	int n;
//		scanf("%d", &n);
//		//C99不支持
//		//int arr[n];
//		int arr[1000];
//		for (int m = 0;m < n;m++)
//		{
//			scanf("%d", &arr[m]);
//		}
//		for (int i = 0;i < n - 1;i++)
//		{
//			for(int m=0;m<n-1-i;m++)
//				if (arr[m] > arr[m + 1])
//				{
//					int tem = arr[m+1];
//					arr[m + 1] = arr[m];
//					arr[m] = tem;
//       			}
//		}
//		for (int m = 0;m < n;m++)
//			printf("%d ", arr[m]);
//
//	return 0;
//}
//
//int main()
//{
//	int a = 1;
//	printf("%s", &a);
//
//
//	return 0;
//}
//int main()
//{
//	printf("%d ", sizeof(int));
//	printf("%d ", sizeof(char));
//	printf("%d ", sizeof(long long));
//	printf("%d ", sizeof(float));
//	printf("%d " , sizeof(int*));
//	4 1 8 4 8
//
//	return 0;
////}
//int main()
//{
//	int arr[5] = { 4 };
//	for (int i = 0;i < 5;i++)
//	{
//		printf("%d ", arr[i]);
//
//
//		
//	}
//
//	return 0;
// 
// 
// 
// 
//// 
////}
//int main()
//
//{
//	//冒泡排序第二遍///
	//scanf("%d)不要加空格
//	int n;
//	scanf("%d",&n);
//	int arr[1000];
//	for (int i = 0;i < n;i++)
//	{
//		scanf("%d",&arr[i]);
//	}
//	for (int i = 0;i < n-1;i++)
//	{
//		for (int j = 0;j < n - 1 - i;j++)
//		{
//			if (arr[j]> arr[j + 1])
//			{
//				int mid;
//				mid = arr[j + 1];
//				arr[j + 1] = arr[j];
//				arr[j] = mid;
//			}
//		}
//	}
//	for (int i = 0;i < n;i++)
//	{
//		printf("%d ", arr[i]);
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
// 
////
////	}
//
//
//	return 0;
//}
//int main()
//{
//
//	printf("%d", sizeof(float));
//
//	printf("%d", sizeof(double));
//
//
//
//	return 0;
//}
// 
// 
// //??????????????????????????????????????????????????????
//int main()
//{
//
//	char* box[1] = {"cat","dog","monkey"};
//
//
//
//	return 0;
//}
//int main()
//{
//	char a[10] = { 0 };
//	int b = 6;
//	sprintf(a, "%d", b);
//	printf("%c", a[0]);
//
//
//
//
//	return 0;
//}
//int main()
//{
//	char name[11];
//	fgets(name;10;stdin);
//
//
//
//
//
//}
/*int  ADD(int a, int b)
{


	return a + b;


}
int main()
{
	int a = 10
		int b = 20;
		int arr[5] = { 1,2,3,4,5 };
		int c=ADD(a, b);
		printf("%d", c);
	return 0;
}
f5:到达下个断点
f10下个逐语句
f11下个语句*/




//int main()
//{
//	char box[2][4] = { 'a','b','c',0,'1','2','3',0 };
//	printf("%s", box[1]);
//
//
//	return 0;
//}
//
//int main()
//{
//
//	int a = 1;
//	printf("%d", *&a);
//
//	return 0;
//}
// i: 10000000 00000000 00000000 00010100
//    11111111 11111111 11111111 11101011
//    11111111 11111111 11111111 11101100--补码
// j：00000000 00000000 00000000 00001010
//i+j:11111111 11111111 11111111 11110110
//    10000000 00000000 00000000 00001001
//    10000000 00000000 00000000 00001010
//=>  -10

//
//int main()
//	{
//	char a[5] = "abcd";
//	char* p = a;
//	*(p+2) = 's';
//	printf("%s", p);
//		return 9;
//	}
//
//

//
/*()
{
	char* p[3] = { "lezi","zhaoxiao","wocao" };
	char a[] = "zhaoxiao";
	return 0;
}*/
//void main()
//{
//	char n[3][10] = {"ccc"};
//
//	printf("%s", n[0]);
//
//
//	
//}
//struct people
//{
//	int a;
//	char b[100];
//	float c;
//};
//void main()
//{
//
//	struct people wangwei;
//		wangwei.a = 10;
//		strcpy(wangwei.b, "hehe");
//		struct people* p = &wangwei;
//		*p->b = "hehe";
//		printf("%d,%s", p->a, p->b);
//}
//int main()
//{
//	int b = 6;
//	char a[2][100] = { 0 };
//	sprintf(a, "%d", b);
//	printf("%c", a[0][0]);
//	return 0;
////}
//int main()
//{
//	int a = pow(3, 4);
//	printf("%d", a);
//
//	return 0;
//}
//int main()
//{
//
//	char a[10] = { "cncn"};
//	strcpy(a, "jaja");
//	printf("%c", a[0]);
//	return 0;
//}
// 
// 
// 
//int mian()
//{
//	int arr[5] = { 6,4,9,1,5 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	qsort(arr,sz,)
//
//
//
//
////}
//struct test
//{
//	char a;
//	int t;
//};
////int main()
////{
////
//	printf("%d\n", sizeof(struct test));
//	printf("%d", sizeof(char));
//
// 
//
//	return 0;
//}


//
//
//int compare(const void* x, const void* y)
//{
//	return *((int*)x) - *((int*)y);
//
//}
//int main()
//{
//	int arr[5] = { 6,4,9,1,5 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	qsort(arr, sz, sizeof(int), &compare);
//	for (int i = 0;i < 5;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
//int main()
//{
//	int num = 1 << 3;
//	printf("%d", num);
//	return 0;
//}
//int main()
//{
//
//	char* p = "ceshi";//首地址
//	printf("%s", *p);//*==首元素==c
//	return 0;
//}
// 
// 
// 
// 
// &&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&
//函数
//{ 
//sprintf fgets fputs qsort assert strlen strstr strtok strcmp strcpy  strcat strncmp strncpy strncat strerror   
//ctype:::
// tolower touper
// getchar putchar
//}
// 
// 
// **sprintf
//int main()
//{
//	char a[100] = { 0 };
//	sprintf(a, "%d", 49);参数2，3匹配
//	printf("%c", a[0]);
//
//	return 0;
//}


//***fgets fputs
//int main()
//{
//	char a[100] = { 0 };
//	fgets(a, 10, stdin);
//	char c[] = "*";
//	char* b = &c;
//	fputs(b,stdout);
//
//	return 0;
//}

//*****strcat
//int main()
//{
//	char a[20] = { "woshi"};
//	strcat(a, "shenren");
//	printf("%s", a);
//	return 9;
//}



//*****strcmp
//int main()
//{
//	char a[20] = { "hehe" };
//	char b[20] = { "haha" };
//	int ret=strcmp(a, b);
//	printf("%d", ret);//相同为0，否则为非零。
//}


//******assert
//int main()
//{
//	int a = 666;
//	int* p = &a;
//	assert(p);//判断表达式真假，不只指针
//	return 0;
//}


//*****strstr
//int main()
//{
//	char a[50] = { "woshizhangwenzhe" };
//	char* p = "zhangwenzhe";
//	printf("%p",strstr(a, p));//找到返回地址，没找到返回0
//	return 0;
//}




//*****strcpy
//int main()
//{
//	char a[20] = { "hehehaha" };
//	char b[20] = {0};
//	strcpy(b, a);
//	printf("%s", b);
//	return 0;
//}



//******qsort
//int  rank(void*a,void*b)
//{
//	return (int)*((char*)a) - (int)*((char*)b);//搭配strcmp
//}
//int main()
//{
//	char n[10] = { "dogjkak" };
//	qsort(n, strlen(n), sizeof(n[0]), rank);
//	printf("%s", n);
//	return 0;
//}



//********strtok
//int main()
//{
//	char a[100] = { "alsjfla.aslgjjal.aslg.nnn" };
//	char *b = ".a";
//	char* p = strtok(a, b);
//	while (p)
//	{
//		printf("%s\n", p);
//		p = strtok(NULL, b);
//	}
//	return 0;

//int main()
//{
//	float a, b, c;
//	scanf("%f %f %f", &a, &b, &c);
//	float mid;
//	
//	if (a > b)
//	{
//		mid = a;
//		a = b;
//		b = mid;
//	}
//	if (a > c)
//	{
//		mid = a;
//		a = c;
//		c = mid;
//	}
//	if (b > c)
//	{
//		mid = b;
//		b = c;
//		c = mid;
//	}
//	printf("%.2f %.2f %.2f", a, b, c);
//	return 0;
//}
//^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^
//int main()
//{
//	float a = 3.14;
//	float b = 7.8;
//	printf("%f %f %f %f", a + b, a - b, a * b, a / b);
//	return 0;
//
//}
//int main()
//{
//	int a = -9;
//	printf("%d", abs(a));
//	return 0;
//}
#include<stdio.h>
//int main()
//{
//	float a;
//	scanf("%f", &a);
//	printf("%.0f", a);//四舍五入！？
//	return 0;
//}
//int main()
//{
//	int n = 10;
//	printf("%033d", n);
//
//	return 0;
//}
//int main()
//{
//	char c = 'A';
//	printf("%c",tolower(c));
////}
//int main()
//{
//	int n = 78;
//	printf("%05x", n);
//
//	return 0;
//}
//int main()
//{
//	printf("%-5d%-5d", 9,8);
//
//
//	return 0;
//}
//int main()
//{
//	printf("%f", pow(2, 3));
//	return 0;
//int main()
//{
//	char a[100]={ "3456" };
//	printf("%d", a);
//}
//int main()
//{
//
//	char arr[5] = { 0 };
//	memset(arr, 48, 5);
//	printf("%d", arr[0]);
//	return 0;
//}
//typedef struct people
//{
//	char name[10];
//	int student_number;
//	char sex[10];
//	int test[];
//}peo;
//int main()
//{
//	peo* abc = (peo*)malloc(sizeof(peo) + 40);
//	strcpy(abc->name,"zhangsan");
//	abc->student_number = 2026778899;
//	strcpy(abc->sex, "female");
//	for (int i = 0;i < 10;i++)
//	{
//		abc->test[i] = i;
//		printf("%d", abc->test[i]);
//	}
//	printf("\n");
//	realloc(abc, sizeof(peo) + 60);
//	printf("%s %d %s\n", abc->name, abc->student_number, abc->sex);
//	free(abc);
//	abc = NULL;
//	return 0;
//}
//enum ass     枚举
//{
//	a=4,
//	b,
//	c
//};
//int main()
//{
//	printf("%d", b);
//}
//int main()
//{
//\t==8空格
//	printf("\ta\n");
//	printf("        b");
//
//	return 0;
// }