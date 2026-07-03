/* Name: table_of_squares.c
 * Date: 2026-04-06
 * Author: Gabriel Kiarie
 * Description: Prints out a table of squares using a for loop
*/


#include <stdio.h>


int main(void)
{
	int i, n;

	printf("This program prints a table of squares.\n");
	printf("Enter number of entries in table: ");
	scanf("%d", &n);

	for (i = 1; i <= n; i++)
	{
		printf("\t%d\t%d\n", i, i * i);
	}

	return 0;
}
