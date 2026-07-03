/* Name: void_function.c
 * Date: 2026-04-11
 * Author: Gabriel Kiarie
 * Description: Tests a function that doesn't return a value.
*/



#include <stdio.h>


void print_count(int n)
{
	printf("T minus %d and counting.\n", n);
}

int main(void)
{
	int time = 10, i = 1;

	while (i <= 10)
	{
		time -= 1;
		print_count(time);
		i++;
	}

	return 0;
}
