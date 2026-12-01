#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	float radius, area;

	printf("enter the radius of circle:");
	scanf("%f",&radius);

	area = 3.14 * radius * radius;

	printf("area of circle = %.2f", area);

	return 0;
}