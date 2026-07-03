/* Name: integers_sum.c
 * Date: 2026-04-07
 * Author: Gabriel Kiarie
 * Description: Prompts user to enter integers and computes their sum.
*/


#include <stdio.h>



int main(void)
{
	long num, sum = 0;

	printf("This program sums a series of integers.\n");
	printf("Enter integers (0 to terminate): ");

	scanf("%ld", &num);
	sum += num;


	while(num != 0)
	{
		scanf("%ld", &num);
		sum += num;
	}

	printf("The sum is: %ld\n", sum);

	return 0;
}
