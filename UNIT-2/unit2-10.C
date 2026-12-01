#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	float quantity, price,discount;
	float total, finalamount;

	printf("enter quantity:");
	scanf("%f",&quantity);

	printf("enter price:");
	scanf("%f",&price);

	printf("enter discount percentage:");
	scanf("%f",&discount);

	total = quantity * price;
	finalamount = total - (total * discount /100);

	printf("\ntotal amount = %.2f",total);
	printf("\ndiscoount = %.2f",total * discount /100);
	printf("\nfinal amount = %.2f\n",finalamount);
	return 0;
}