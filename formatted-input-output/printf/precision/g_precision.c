/* Name: g_precision.c
 * Date: 2026-03-29, Nyeri, Kenya.
 * Author: Gabriel Kiarie
 * Description: displays a floating-point number in either exponential format or fixed decimal format.
*/


#include <stdio.h>


int main(void)
{
	double x;

	printf("Enter a number: ");
	scanf("%lf", &x);

	printf("The keyed value with a 5 precision is: %.5g.\n", x);

	return 0;
}
