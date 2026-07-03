/* Name: minimum_dollar_bill.c
 * Date: 2026-03-25
 * Author: Gabriel Kiarie
 * Description: Computes the dollar bills denomination combination to use for the least number of bills.
*/


#include "stdio.h"


#define BILL_20 20
#define BILL_10 10
#define BILL_5  5
#define BILL_1  1


int main(void)
{
	int amount, _20bill, _10bill, _5bill, _1bill;

	printf("Enter a dollar amount: ");
	scanf("%d", &amount);

	_20bill = amount / 20;
	amount = amount - (20 * _20bill);
	_10bill = amount / 10;
	amount = amount - (10 * _10bill);
	_5bill = amount / 5;
	amount = amount - (5 * _5bill);
	_1bill = amount;

	printf("\n$20 bills: %d\n$10 bills: %d\n$5 bills:  %d\n$1 bills:  %d\n",
	_20bill, _10bill, _5bill, _1bill);

	return 0;
}
