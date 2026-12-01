#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	int num;

	printf("enter a number:");
	scanf("%d", &num);

	if(num>0)
	{
		printf("Number is positive");
	}
	else if(num<0)
	{
		printf("number is negative");
	}
	else
	{
		printf("number is zero");
	}
	return 0;
}