/* Name: int_type.c
 * Date: 2026-04-06
 * Author: Gabriel Kiarie
 * Description: Tests attributes of int.
*/


#include <stdio.h>


int main(void)
{
	long i = 2147483649;   //2^31 - 1 - maximum signed 32 bit int
	long j = i + 1;

	printf("i = %ld\nj = %ld\n", i, j);

	return 0;
}
