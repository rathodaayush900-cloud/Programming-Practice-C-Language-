#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	char ch;

	printf("enter a character:");
	scanf("%c",&ch);

	if(ch>='A' && ch<='Z')
	{
		ch = ch + 32;
		printf("small letter = %c",ch);
	}
	else if (ch>='a' && ch<='z')
	{
		ch = ch - 32;
		printf("capital letter = %c",ch);
	}
	else
	{
		printf("please enter an alphabet.");
	}

	return 0;
}