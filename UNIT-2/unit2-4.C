#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	float r, area;
	printf("enter the radius of circle:");
	scanf("%f",&r);

	area = 3.14 * r * r;

	printf("area of circle = %.2f",area);

	return 0;
}