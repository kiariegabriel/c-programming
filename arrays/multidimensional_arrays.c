/* Name: multidimensional_arrays.c
 * Date: 2026-04-11
 * Author: Gabriel Kiarie
 * Description: Test attributes of multidimensional arrays
*/


#include <stdio.h>


int main(void)
{
	int arr[5][5];

	printf("%d\n", (int) (sizeof(arr) / sizeof(arr[0][0])));

	return 0;
}
