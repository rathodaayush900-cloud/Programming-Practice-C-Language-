#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	int a,b;

	printf("enter two numbers:");
	scanf("%d %d",&a,&b);

	if(a>b)
	{
		printf("maximum = %d",a);
	}
	else if (b>a)
	{
		printf("maximum = %d",b);
	}
	else
	{
		printf("both numbers are equal");
	}


	return 0;
}