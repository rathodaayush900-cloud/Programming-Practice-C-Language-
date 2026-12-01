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
		printf("character is uppercase");
	}
	else if (ch>='a' && ch<='z')
	{
		printf("character is lowercase");;
	}
	else
	{
		printf("it is not an alphabet");
	}
	return 0;

}