/*
* Name: float_variables.c
* Date: 21 March 2026
* Author: Gabriel Kiarie
* Purpose: Integer variables
*/


#include <stdio.h>


int main(void)
{
	//declare variables
	float buying_price, selling_price, profit;

	//assign values
	buying_price = 3467.89;
	selling_price = 4056.43;

	//compute profit
	profit = selling_price - buying_price;

	//print profit
	printf("The profit of a commodity bought at KES %.3f and sold at KES %.2f is KES %.3f.\n", buying_price, selling_price, profit);

	return 0;
}
