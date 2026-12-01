#include<stdio.h>
#include<conio.h>
void main()
{
	clrscr();
	int a,b,c;
	printf("enter value of a and b:");
	scanf("%d%d",&a,&b);

		c = a;
		a = b;
		b = c;

	printf("a = %d",a);
	printf("\nb = %d",b);

	getch();
}