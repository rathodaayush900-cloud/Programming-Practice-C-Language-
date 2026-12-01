#include<stdio.h>
#include<conio.h>
//Function declaration
int addition(int a, int b);

int main()
{
	int num1,num2,sum;

	printf("enter two values:");
	scanf("%d %d", &num1,&num2);

	//function call
	sum=addition(num1,num2);

	printf("addition = %d", sum);


	return 0;
}

//user defined function
int addition(int a,int b)
{
	return a + b;
}