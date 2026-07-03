/* Name: int_precision.c
 * Date: 2026-03-26, O'Hare, Chicago, U.S.
 * Author: Gabriel Kiarie
 * Description: Specifies the least number of digits to print after decimal point in exponential format
*/


#include <stdio.h>


int main(void)
{
	float x;

	printf("Enter a number: ");
	scanf("%f", &x);

	printf("The number %f with a precision of 4 is %.4e.\n", x, x);

	return 0;
}
