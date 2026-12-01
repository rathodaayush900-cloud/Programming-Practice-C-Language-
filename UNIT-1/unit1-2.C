#include<stdio.h>
#include<conio.h>

void main()
{
	int a,b;
	int sum,sub,mul,div;

	clrscr();
	printf("enter the value of A=");
	scanf("%d",&a);
	printf("enter the value of B=");
	scanf("%d",&b);
	sum=a+b;
	sub=a-b;
	mul=a*b;
	div=a/b;
	printf("\nsum=%d",sum);
	printf("\nsub=%d",sub);
	printf("\nmul=%d",mul);
	printf("\ndiv=%d",div);
	getch();
}