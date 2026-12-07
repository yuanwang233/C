#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<assert.h>
#include<errno.h>
//*********fprintf fscanf~~printf scanf；；
//int main()
//{
//	FILE* p = fopen("test.txt", "a");
//	assert(p);
//	fprintf(p, "hehe");
//	fclose(p);
//	p = fopen("test.txt", "r");
//	char arr[100] = { 0 };
//	fscanf(p, "%s", arr);
//	fprintf(stdout, "%s", arr);
//	return 0;
//}
//***************sprintf sscanf
//int main()
//{
//	int a[6] = { 73662 };
//	char b[40] = { "2026-9-23 leisile" };
//	char c[20] = { 0 };
//	for (int i = 0;i < 6;i++)
//	{
//		sprintf(c, "%d", a[i]);
//    }
//	fprintf(stdout, "%s", c);
//	int aa,bb,cc;
//	sscanf(b, "%d-%d-%d %s", &aa,&bb,&cc, c);
//fprintf(stdout, "%d %d %d %s", aa, bb, cc, c);
//	return 0;
//}
//*************fgets fputs
//int main()
//{
//	FILE*p=fopen("test.txt", "a");
//	perror(p);
//	fputs("pibeile", p);
//	fclose(p);
//	p = fopen("test.txt", "r");
//	char arr[100] = { 0 };
//	fgets(arr, 99, p);
//	fprintf(stdout, "%s", arr);
//
//	return 0;
//}
//******fputc fgetc
//int main()
//{
//	FILE* p = fopen("test.txt", "r");
//	fprintf(stdout, "%c", fgetc(p));
//	fclose(p);
//	p = fopen("test.txt", "a");
//	fputc('a', p);
//	return 0;
//}
//&  |  ^  ~
//*******fseek rewind ftell
//int main()
//{
//	FILE*p=fopen("test.txt", "r");
//	perror(p);
//	fseek(p, 3, 0);
//	
//	fprintf(stdout, "%d\n", ftell(p));
//	fprintf(stdout, "%d\n", fgetc(p) - '0');
//	rewind(p);
//	fprintf(stdout, "%d", fgetc(p) - '0');
//	return 0;
//}
//
//
//int main()
//{
//
//
//源码   
//0 0 0 1 1 1
//1 1 1 0 0 0							1 1 1 1 1 1 +1=000000
//
//	return 0;
//}


