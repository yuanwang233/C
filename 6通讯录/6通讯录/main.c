#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include"all.h"

void menu()
{
	fprintf(stdout, "********************************************\n");
	fprintf(stdout, "***** 0 exit **************** 1 add ********\n");
	fprintf(stdout, "***** 2 show ************** 3 delete *******\n");
	fprintf(stdout, "****************************** 5 sort ******\n");
	fprintf(stdout, "***** 6 modify ************** 4 contcat ****\n");
	fprintf(stdout, "********************************************\n");
}






FILE* py;
FILE* pt;

int main()
{
	
	pt=fopen("count.txt", "r");
	
	int count = 0;
	fscanf(pt,"%d", & count);
	fclose(pt);


	PEO list [100] = { 0 };
	int copy_count = count;
	if (count)
	{
		py = fopen("copy.txt", "r");
		rewind(py);
	
		while (count--)
		{
			
			fscanf(py,"%s%s%s", list[count].name, list[count].sex, list[count].address);

		}
		fclose(py);
		count = copy_count;
	}


	int choose = 91;
	
	while (choose)
	{
		menu();
		fprintf(stdout, "input your choice=> ");
		fscanf(stdin, "%d", &choose);
		switch (choose)
		{
		case 0:
			fprintf(stdout, "over\n");
			return 0;
		case 1:
			add(list,&count);
			break;
		case 2:
			show(list,count);
			break;
		case 3:
			Delete(list,&count);
			break;
		case 6:
			modify(list,count);
			break;
		case 4:
			fprintf(stdout, "fuck you\n");
			break;
		default:
			fprintf(stdout,"invalid choice\n");
		}
	}
	
}
