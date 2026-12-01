#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	char ch;;

	printf("enter a character:");
	scanf("%c",&ch);

	if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||
	    ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')
	{
		printf("the character is a vowel.");
	}
	else
	{
		printf("the character is not a vowel.");
	}
	return 0;
}