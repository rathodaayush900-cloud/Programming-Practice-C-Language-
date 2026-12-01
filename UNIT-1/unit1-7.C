#include<stdio.h>
#include<conio.h>

void main()
{
	float r,sq,cu;
	clrscr();
	printf("R=");
	scanf("%f",&r);

	sq=r*r;
	cu=r*r*r;
	printf("squar=%f",sq);
	printf("\ncube=%f",cu);
	getch();

}