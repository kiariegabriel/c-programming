/* Name: table_of_squares
 * Date: 2026-04-05
 * Author: Gabriel Kiarie
 * Description: Asks user to enter a number n then the programme
 * prints n lines with each line containing a number between 1 and n
 * together with its square.
*/


#include <stdio.h>


int main(void)
{
	int n, i = 1;

	printf("This program prints a table of squares.\n");

	printf("Enter number of entries in table: ");
	scanf("%d", &n);


	while (i <= n)
	{
		printf("\t%d\t%d\n", i, i * i);
		i++;
	}

	return 0;
}
