/* Name: c_array.c
 * Date: 2026-04-10
 * Author: Gabriel Kiarie
 * Description: practising use of arrays in c
*/


#include <stdio.h>


#define ARR_SIZE 10
#define ARR_SIZE2 10


int main(void)
{
	int arr[ARR_SIZE] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 8}, arr2[ARR_SIZE2];
	int arr_sum = 0;


	++arr[9];
	int size = sizeof(arr) / sizeof(arr[0]);

	for (int i = 0; i < size; i++)
	{
        	printf("%d ", arr[i]);
	}
	printf("\n");

	printf("Enter elements of an array. Press 'Enter' after entering each value: \n");
	for (int i = 0; i < ARR_SIZE2; i++)
	{
		scanf("%d", &arr2[i]);
		arr_sum += arr2[i];
	}

	printf("Sum of array elements: %d\n", arr_sum);

	return 0;
}
