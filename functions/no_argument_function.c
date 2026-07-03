/* Name: no_argument_function.c
 * Date: 2026-04-11
 * Author: Gabriel Kiarie
 * Description: Tests a function with no argument
*/



#include <stdio.h>



void print_pun(void)
{
	printf("To C, or not to C: that is the question.\n");
}


int main(void)
{
	int num = 0;

	while (num <= 10)
	{
		if (num % 3 == 0)
		{
			print_pun();
		}
		num++;
	}

	return 0;
}
