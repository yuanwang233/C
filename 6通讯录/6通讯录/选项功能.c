#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<errno.h>
typedef struct people
{
	char name[20];
	char sex[10];
	char address[50];
}PEO;

FILE* py;
FILE* pt;


void add(PEO*list, int*count)
{


	fprintf(stdout, "input the information\n");
	fprintf(stdout, "name=> ");
	fscanf(stdin, "%s", (list+(*count))->name);
	fprintf(stdout, "sex=> ");
	fscanf(stdin, "%s", (list + (*count))->sex);
	fprintf(stdout, "address=> ");
	fscanf(stdin, "%s", (list + (*count))->address);


	py = fopen("copy.txt", "a");
	
	fprintf(py, "%-20s%-20s%-20s", (list + (*count))->name, (list + (*count))->sex, (list + (*count))->address);
	fputc('\n', py);

	fclose(py);


	(*count)++;
		FILE*pt=fopen("count.txt", "w");
		
		fprintf(pt, "%d", *count);
		fclose(pt);
}



void show(PEO list[100], int count)
{
	if (count)
	{

		fprintf(stdout, "name                sex               address\n");
		for (int i = 0;i < count;i++)
		{
			fprintf(stdout, "%-20s%-20s%-20s\n",list[i].name,list[i].sex,list[i].address);
		}
	}
	else
	{
		fprintf(stdout, "no information\n");
	}
}



int Delete(PEO*list,int*count)
{
	if (*count == 0)
	{
		fprintf(stdout, "no information\n");
		return 1;
	}
	show(list, *count);

	fprintf(stdout, "intput the number=> \n");
	int target;
	fscanf(stdin, "%d", &target);
	py = fopen("copy.txt", "w");
	for (int i = target -1;i <*count;i++)
	{
		list[i] = list[i + 1];
		fprintf(py, "%-20s%-20s%-20s\n", list[i].name, list[i].sex, list[i].address);
		fprintf(py, "\n");
	}
	pt = fopen("count.txt", "w");
	fprintf(pt, "%d", *count - 1);
	fclose(pt);
	fclose(py);

	return 0;
}

int compare_1(void*a,void*b)
{
	return *((int*)b) - *((int*)a);

}


int compare_2(void* a, void* b)
{
	return *((int*)a) - *((int*)b);

}


void modify(PEO list[100],int count)
{
	int*answer=(int*)malloc(4);


	fprintf(stdout,"choose the way.\n");
	fprintf(stdout, "1 name   2 sex\n");
	fscanf(stdin, " %d", answer);

	switch (*answer)
	{
	case 1:
	{
	
		
			qsort(list, count, sizeof(list[0]), compare_1);
		break;
	}
	case 2:
	{
			qsort(list, count, sizeof(list[0]), compare_2);
		
	}
	break;
	default:
		fprintf(stdout, "invalied answer\n");
	}
	free(answer);
	show(list, count);

}