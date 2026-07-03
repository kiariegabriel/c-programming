/* Name: while_loop_tests.c
 * Date: 2026-04-05
 * Author: Gabriel Kiarie
 * Description: Tests while loop and posfix and prefix increment
*/


#include <stdio.h>


int main(void)
{
	int i = 0, j = 0;

	while (i < 5)
	{
		printf("i = %d\n", i);
		++i;
	}

        while (j < 5)
        {
                printf("j = %d\n", j);
                j++;
        }

	return 0;
}
