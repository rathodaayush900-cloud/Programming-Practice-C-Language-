#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	int num1,num2;

	printf("enter first number:");
	scanf("%d",&num1);

	printf("enter secound number:");
	scanf("%d",&num2);

	if(num2 !=0 && num1 % num2 == 0)
	{
		printf("first number is divisible by second number.");
	}
	else
	{
		printf("first number is not divisible by second number.");
	}

	return 0;
}