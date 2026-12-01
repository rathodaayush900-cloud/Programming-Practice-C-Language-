#include<stdio.h>
#include<conio.h>
//user defined function

int sumdigits(int n)
{
	int sum = 0,rem;
	while (n>0)
	{
		rem=n%10;
		sum=sum+rem;
		n=n/10;
	}
	return sum;
}

int main()
{
	int num,result;
	printf("enter a number:");;
	scanf("%d",&num);

	result = sumdigits(num);

	printf("sum of digits = %d",result);

	return 0;
}