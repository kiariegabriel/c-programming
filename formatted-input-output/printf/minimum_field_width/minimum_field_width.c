/* Name: minimum_field_width.c
 * Date: 2026-03-26, O'hare, Chicago, U.S.
 * Author: Gabriel Kiarie
 * Description: Specifies the minimum number of characters to print
*/


#include <stdio.h>


int main()
{
	int x, width;
//	float y;
//	printf("%20.2f\n", 1.25);


	printf("Enter a number: ");
	scanf("%d", &x);

	//printf("Enter the minimum field: ");
	//scanf("%d", &width);

	printf("The keyed number, %d with minimum width -10 is: %-10d. \n", x, x);

	return 0;
}
