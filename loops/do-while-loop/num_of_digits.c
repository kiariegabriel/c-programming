/* Name: num_of_digits.c
 * Date: 2026-04-05
 * Author: Gabriel Kiarie
 * Description: Tests do while loops
*/


#include <stdio.h>


int main (void)
{
	int num, num_int = 0, dec = 10;

	printf("Enter a nonnegative integer: ");
	scanf("%d", &num);

	do
	{
		num /= dec;
		num_int++;
	}
	while (num > 0);

	printf("The number has %d digit(s).\n", num_int);
	return 0;
}
