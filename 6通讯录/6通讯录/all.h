#pragma once
typedef struct people
{
	char name[20];
	char sex[10];
	char address[50];
}PEO;


void add(PEO*list,int*count);

void show(PEO list[100], int count);

int Delete(PEO* list, int* count);