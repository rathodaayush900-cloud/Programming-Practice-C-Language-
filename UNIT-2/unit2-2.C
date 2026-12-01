#include<stdio.h>
#include<conio.h>
int main()
{
	int a,b;

	printf("enter two numbers:");
	scanf("%d%d",&a,&b);

	printf("\nAddition = %d", a +b);
	printf("\nsubtraction = %d", a - b);
	printf("\nmultiplication = %d", a * b);

	if(b != 0)
	{
		printf("\ndivision = %.2f", (float)a / b);
		printf("\nmodulus = %d", a % b);
	}
	else
	{
		printf("\ndivision is not possible");
		printf("\nmodulus is not possible");

	}
	return 0;

}