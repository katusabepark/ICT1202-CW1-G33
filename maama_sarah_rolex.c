#include<stdio.h>
#define ROLEX 2000
#define EXTRA_EGG 500
#define PACKING 300
int main(void)
{
	int rolex, egg, takeway, total;
	int rolex_cost, egg_cost, takeway_cost;
	printf("enter the number of rolex: ");
	scanf("%d",&rolex);
	
	printf("enter the number of extra eggs: ");
	scanf("%d", &egg);
	
	printf("packing price required? (1 = Yes, 0 = No)");
	scanf("%d", &takeway);
	
	rolex_cost = rolex * ROLEX;
	egg_cost = egg * EXTRA_EGG;
	takeway_cost = takeway*PACKING;
	total = rolex_cost + egg_cost + takeway_cost;
	
	printf("total cost: UGX %d\n", total);
	
	return 0;
}
