#include<stdio.h>
#include<conio.h>

void main()
{
	float quantity,price,dis_per;
	float total_cost,dis_amo,final_amo;
	clrscr();
	printf("enter quantity:");
	scanf("\n%f",&quantity);
	printf("\nenter price per unit:");
	scanf("\n%f",&price);
	printf("\nenter discount percentage:");
	scanf("\n%f",&dis_per);

	total_cost=quantity*price;
	dis_amo=(dis_per/100)*total_cost;
	final_amo=total_cost-dis_amo;

	printf("\n---receipt---");
	printf("\nsubtotal:  $%.2f",total_cost);
	printf("\ndiscount: -$%.2f",dis_amo);
	printf("\nfinal amount:  $%.2f",final_amo);

	getch();
}




