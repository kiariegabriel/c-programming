/* Name: variable_length_arrays.c
 * Date: 2026-04-11
 * Author: Gabriel Kiarie
 * Description: Tests variable length arrays
*/


#include <stdio.h>


int main(void)
{
	int n, size;

	printf("n = %d\n", n);
	printf("Enter size of array: ");
	scanf("%d", &n);

	int arr[n];

	size = (int) (sizeof(arr) / sizeof(arr[0]));

	printf("Size of array is: %d\n", size);

	return 0;
}
