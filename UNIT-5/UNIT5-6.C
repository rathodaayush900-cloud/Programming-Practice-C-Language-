#include<stdio.h>
#include<conio.h>
//user defined function
int armstrong(int n)
{
	int sum = 0,rem, temp;
	temp=n;

	while(n>0)
	{
		rem=n%10;
		sum=sum+(rem*rem*rem);
		n=n/10;
	}

	if(temp==sum)
		return 1;
	else
		return 0;
}

int main()
{
	int num;

	printf("enter a number:");
	scanf("%d",&num);

	if(armstrong(num))
		printf("number is aemstrong");
	else
		printf("number is not armstrong");

	return 0;
}