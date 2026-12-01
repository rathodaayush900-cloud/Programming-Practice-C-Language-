#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	float a,b,c,avg;
	printf("enter three values:");
	scanf("%f %f %f",&a,&b,&c);

	avg = (a+b+c)/3;
	printf("average = %.2f",avg);

	return 0;
}