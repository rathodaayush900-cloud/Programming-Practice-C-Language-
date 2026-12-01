#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	int num,i,count=0;

	printf("enter a number:");
	scanf("%d",&num);

	for(i=1;i<=num;i++)
	{
		if(num%i==0)
		{
			count++;
		}
	}
	if(count==2)
		printf("number is prime");
	else
		printf("number is not prime");
	return 0;
}