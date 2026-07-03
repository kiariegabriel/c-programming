/* Name: sum_series.c
 * Date: 2026-04-05
 * Author: Gabriel Kiarie
 * Description: Asks the user to enter a series of digits and sums them.
 * User enter 0 to terminate.
*/


#include <stdio.h>


int main (void)
{
	int num, sum = 0;

	printf("This program sums a series of integers.\n");
	printf("Enter integers (0 to terminate): ");

	scanf("%d", &num);

	while (num != 0)
	{
		sum += num;
		scanf("%d", &num);
	}

	printf("The sum is: %d\n", sum);

	return 0;
}
