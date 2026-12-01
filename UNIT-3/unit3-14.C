#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	int a,b,c;

	printf("enter three values:");
	scanf("%d %d  %d",&a,&b,&c);

	if(a<=b && a<=c)
	{
		printf("%d is minimum",a);
	}
	else if (b<=a && b<=c)
	{
		printf("%dis minimum",b);
	}
	else
	{
		printf("%d is minimum",c);
	}
	return 0;
}