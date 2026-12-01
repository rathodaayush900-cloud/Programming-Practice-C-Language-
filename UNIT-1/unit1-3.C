#include<stdio.h>
#include<conio.h>

void main()
{
	float p,q,r,simpleinterest;
	clrscr();
	printf("value of P=");
	scanf("%f",&p);
	printf("\nvalue of Q=");
	scanf("%f",&q);
	printf("\nvalue of R=");
	scanf("%f",&r);

	simpleinterest=p*q*r/100;
	printf("simple interest=%f",simpleinterest);
	getch();
}