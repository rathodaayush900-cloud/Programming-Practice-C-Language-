#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	int rollno,m1,m2,m3,m4,m5;
	int total;
	float percentage;

	printf("enter roll number:");
	scanf("%d",&rollno);

	printf("enter marks of 5 subjects:\n");
	scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);

	total = m1 + m2 + m3 + m4 + m5;
	percentage = total / 0.5;

	printf("\nroll number = %d",rollno);
	printf("\ntotal marks = %d",total);
	printf("\npercentage = %.2%%",percentage);

	if(m1>=35 && m2>=35 && m3>=35 && m4>=35 && m5>=35)
	{
		printf("\nresult = pass");

		if(percentage>=90)
			printf("\ngrade = A+");
		else if(percentage>=80)
			printf("\ngrade = A");
		else if(percentage>=70)
			printf("\ngrade = B");
		else if(percentage>=60)
			printf("\ngrade = C");
		else if(percentage>=50)
			printf("\ngrade = D");
		else
			printf("\ngrade = E");
	}
	else
	{
		printf("\nresult = FAIL");
		printf("\nGrade = F");;
	}

	return 0;
}

