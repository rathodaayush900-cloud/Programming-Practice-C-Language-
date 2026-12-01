#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();

	int age;

	printf("enter your age:");
	scanf("%d",&age);

	if(age>=18)
	{
		printf("person is eligible for vote");
	}
	else
	{
		printf("person is not eligible for vote");
	}
	return 0;
}