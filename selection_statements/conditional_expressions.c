/* Name: conditional_expressions.c
 * Date: 2026-04-04
 * Author: Gabriel Kiarie
 * Description: Demonstrates use of conditional expressions
*/


#include <stdio.h>


int main(void)
{
	int i, j, k;

	i = 1; j = 2;

	k = i > j ? j : i;
	printf("k = %d\n", k);

	return 0;
}
