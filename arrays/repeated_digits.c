/* Name: repeated_digits.c
 * Date: 2026-04-10
 * Author: Gabriel Kiarie
 * Description: Asks user to enter a number then checks if there is a repeated digit
*/


#include <stdio.h>



int main(void)
{
	int arr[], i = 0, num, size;

	printf("Enter a number: ");
	scanf("num", &num);

	while (num != 0)
	{
		arr[i] = num % 10;
		num /= 10;
		++i;
	}

	size = sizeof(arr) / sizeof(arr[0]);

	for (int i = size - 1; i >= 0; i--)
	{
		printf("%d", arr[i]);
	}

	return 0;
}
