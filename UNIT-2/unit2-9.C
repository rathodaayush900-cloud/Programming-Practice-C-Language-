#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	int a,b;

	printf("enter two numbers:");
	scanf("%d %d",&a,&b);

	a = a + b;
	b = a - b;
	a = a - b;

	printf("after interchanging:\n");
	printf("first number = %d\n",a);
	printf("second number = %d\n",b);

	return 0;
}