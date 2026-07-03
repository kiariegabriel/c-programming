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
	int i, arr[ARR_SIZE];

	printf("Enter the elements of an array. Press 'Enter' after keying in each value: \n");

	for (i = ARR_SIZE -1; i >= 0; i--)
	{
		scanf("%d", &arr[i]);
	}

	for (i = 0; i < ARR_SIZE; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");

	return 0;
}
