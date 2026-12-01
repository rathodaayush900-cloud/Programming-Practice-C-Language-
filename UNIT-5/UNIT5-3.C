#include<stdio.h>
#include<conio.h>
//function declaration
int reverse(int n);

int main()
{
	int num, rev;

	printf("enter a number:");
	scanf("%d",&num);

	//function call
	rev=reverse(num);

	printf("reverse=%d",rev);
	return 0;
}

//user definedfunction
int reverse(int n)
{
	int rem,rev=0;

	while(n!=0)
	{
	rem=n%10;
	rev=rev*10+rem;
	n=n/10;
	}
	return rev;
}