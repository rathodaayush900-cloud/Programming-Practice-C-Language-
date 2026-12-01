#include<stdio.h>
#include<conio.h>
int main()
{
	clrscr();
	float price, quantity,total,discount,payment;

	printf("enter price of item:");
	scanf("%f",&price);

	printf("enter quantity:");
	scanf("%f",&quantity);

	total=price*quantity;

	if(total>1000)
	{
		discount = total*15/100;
	}
	else
	{
		discount = total*10/100;
	}

	payment = total - discount;

	printf("\ntotal purchase = rs.%.2f",total);
	printf("\ndiscount = rs. %.2f",discount);
	printf("\nfinal payment =  rs.  %..2f",payment);

	return 0;
}