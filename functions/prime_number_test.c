/* Name: prime_number_test.c
 * Date: 2026-04-11
 * Author: Gabriel Kiarie
 * Description: Uses a function to test whether a number is a prime number or not
*/


#include <stdio.h>


void prime_number_check(int num)
{
	int i;

	for (i = 2; i <= num; i++)
	{
		if (num % i == 0)
		{
			break;
		}
	}

	if (i != num)
	{
		printf("%d is not a prime number.\n", num);
	}
	else
	{
		printf("%d is a prime number.\n", num);
	}

}


int main(void)
{
	int num;

	printf("Enter a number: ");
	scanf("%d", &num);

	prime_number_check(num);

	return 0;
}
