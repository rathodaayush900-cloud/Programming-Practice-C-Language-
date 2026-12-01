#include<stdio.h>
#include<conio.h>

int main()
{
	clrscr();
	float p,r,t,si;

	printf("enter principal amount:");
	scanf("%f",&p);
	printf("enter rate of interest:");
	scanf("%f",&r);
	printf("enter number of years:");
	scanf("%f",&t);

	si=(p*r*t)/100;

	printf("simple intrrest = %.2f",si);

	return 0;
}