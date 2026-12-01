#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	float salary,hra,ta,da,pf,gross;

	printf("enter basic salary:");
	scanf("%f",&salary);

	if(salary>=5000)
	{
		hra = salary * 5 / 100;
		ta = salary * 6 / 100;
		da = salary * 4 / 100;
	}
	else
	{
		hra = salary * 4 / 100;
		ta = salary * 5 / 100;
		da = salary * 3 / 100;
		pf = salary * 4 / 100;
	}

	gross = salary + hra + ta + da + -pf;

	printf("\nhra = %.2f",hra);
	printf("\nta = %.2f",ta);
	printf("\nda = %.2f",da);
	printf("\npf = %.2f",pf);
	printf("\ngross salary = %.2f",gross);

	return 0;
}