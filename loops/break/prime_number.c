/* Name: prime_number.c
 * Date: 2026-04-06
 * Author: Gabriel Kiarie
 * Description: Uses a for loop and break to determine if a number 
 * is a prime number or not.
*/


#include <stdio.h>


int main(void)
{
	int num, indx;

	printf("This programme tests whether a number is a prime number.\n");
	printf("Enter a number: ");
	scanf("%d", &num);

	for (indx = 2; indx < num; indx++)
	{
		if (num % indx == 0)
		{
			break;
		}
	}

	if (indx < num)
	{
		printf("%d is divisible by %d.\n", num, indx);
	}

	else
	{
		printf("%d is a prime number.\n", num);
	}

	return 0;
}
