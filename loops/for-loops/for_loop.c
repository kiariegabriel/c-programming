/* Name: for_loop.c
 * Date: 2026-04-06
 * Author: Gabriel Kiarie
 * Description: Tests concepths of for loops
*/


#include <stdio.h>


int main (void)
{
	int i = 5;

	for (i = 10; i>0; i--)
	{
		printf("i = %d\n", i);
	}

	printf("i = %d\n", i);

	return 0;
}
