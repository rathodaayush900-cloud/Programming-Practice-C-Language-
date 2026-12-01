#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	int num,square,cube;

	printf("enter a number:");
	scanf("%d",&num);

	square = num * num;
	cube = num * num * num;

	printf("square = %d\n",square);
	printf("cube = %d", cube);

	return 0;
}