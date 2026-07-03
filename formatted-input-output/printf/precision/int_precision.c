/* Name: int_precision.c
 * Date: 2026-03-26, O'Hare, Chicago, U.S.
 * Author: Gabriel Kiarie
 * Description: Specifies the least number of digits to print
*/


#include <stdio.h>


int main(void)
{
	int x;

	printf("Enter a number: ");
	scanf("%d", &x);

	printf("The number %d with a precision of 4 is %.4d.\n", x, x);

	return 0;
}
