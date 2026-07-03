/* Name: designated_initialisers.c
 * Date: 2026-04-10
 * Author: Gabriel Kiarie
 * Description: Tests the use of array's designated initialisers
*/


#include <stdio.h>


#define ARR_SIZE 20


int main(void)
{
	int i;

	int arr[ARR_SIZE] = {[2] = 5, [6] = 14, [14] = 23, [17] = 45};

	for (i = 0; i < ARR_SIZE; i++)
	{
		printf("%d ", arr[i]);
	}

	printf("\n");

	return 0;
}
