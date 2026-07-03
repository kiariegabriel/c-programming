/* Name: continue_test.c
 * Date: 2026-04-06
 * Author: Gabriel Kiarie
 * Description: Tests the use of 'contine' in loops
 * The loop terminates when 10 nonzero numbers have been read.
 * Whenever the number 0 is read, the continue statement is executed,
 * skipping the rest of the loop body (the statements sum += i;
 * and n++;) but remaining inside the loop.
*/


#include <stdio.h>


int main(void)
{
	int num, indx = 0, sum = 0;

	printf("Enter a non-zero numbers. Press enter after each entry:\n");
	while (indx < 10)
	{
		scanf("%d", &num);

		if (num == 0)
		{
			printf("Zero entered. Entry ignored...\n");
			continue;
		}

		sum += num;
		indx++;

	/* continue jumps to here */
	}

	printf("Sum = %d\n", sum);
	return 0;
}
