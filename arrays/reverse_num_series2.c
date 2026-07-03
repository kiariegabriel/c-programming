/* Name: reverse_num_series.c
 * Date: 2026-04-10
 * Author: Gabriel Kiarie
 * Description:  Prompts the user to enter a series of numbers, then writes
 * the numbers in reverse order
*/


#include <stdio.h>


#define ARR_SIZE 10


int main(void)
{
        int i, a[ARR_SIZE];

        printf("Enter 10 numbers with single space between them: ");

	scanf("%d %d %d %d %d %d %d %d %d %d", &a[9],&a[8],&a[7],&a[6],&a[5],&a[4],&a[3],&a[2],&a[1],&a[0]);

	for (i = 0; i < ARR_SIZE; i++)
	{
		printf("%d ", a[i]);
	}

	printf("\n");

}
