/* Name: constant_arrays.c
 * Date: 2026-04-11
 * Author: Gabriel Kiarie
 * Description: Tests attributes of constant arrays, whether it can be modified.
*/


#include <stdio.h>


int main(void)
{
	const int arr[] = {1, 2, 3, 4, 5};
	int size, i = 0;

	size = (int) (sizeof(arr) / sizeof(arr[0]));

	while (i < size)
	{
		arr[i] *= 2;
		i++;
	}

	i = 0;
	while (i < size)
	{
		printf("%d ", arr[i]);
		i++;
	}

	printf("\n");

	return 0;
}
