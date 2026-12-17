#include<stdio.h>
#define ROLEX_PRICE 2000
#define EGGS_PRICE  500
#define PACKING_PRICE    200
int main(void)
{
	int rolex,eggs,takeaway,rolex_cost,egg_cost,total,packing;
	printf("Number of rolex: ");
	scanf("%d", &rolex);
	printf("Extra eggs: ");
	scanf("%d", &eggs);
	printf("Take away (1=yes, 0=no): ");
	scanf("%d", &takeaway);
	if (takeaway ==1)
	    packing = PACKING_PRICE;
	else packing = 0;
	rolex_cost = rolex*ROLEX_PRICE;
	egg_cost = eggs*EGGS_PRICE;
	total = rolex_cost + egg_cost + packing;
	printf("\nMAMA SARAH'S ROLEX\n");
	printf("-------------------\n");
	printf("Rolex*%d:\t%d",rolex,rolex_cost);
	printf("\nEggs*%d:\t\t%d",eggs,egg_cost);
	printf("\nPacking:\t%d",packing);
	printf("\nTotal:\t\t%d",total);
	return 0;
}

