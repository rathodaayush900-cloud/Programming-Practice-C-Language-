#include<stdio.h>
#include<conio.h>
//function declaration
int factorial(int n);

int main()
{
	int num,fact;

	printf("enter a number:");
	scanf("%d",&num);;

	//function call
	fact = ("factorial = %d",fact);

	return 0;
}

//user defined function
int factorial(int n)
{
	int i, f=1;
	for(i=1;i<=n;i++)
	{
		f=f*i;
	}
	return f;
}