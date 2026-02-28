#include<stdio.h>
#include<conio.h>
void main(int argc,char *argv[])
{
	int i;
	clrscr();
	printf("\n No.of argument:%d ",argc);
	for(i=0;i<argc;i++)
	{
		printf("\nArgument:%s",argv[i]);
	}
	getch();
}