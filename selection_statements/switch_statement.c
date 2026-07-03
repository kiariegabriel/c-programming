/* Name: switch_statement.c
 * Date: 2026-04-04
 * Author: Gabriel Kiarie
 * Description: Demonstrates the use of switch in place of cascade if statements.
*/


#include <stdio.h>


int main (void)
{
	int grade, g1 = 4;

	printf("Enter the grade: ");
	scanf("%d", &grade);

	switch (grade)
	{
		case 4: printf("Excellent.\n");
		break;
		case 3: printf("Good.\n");
		break;
                case 2: printf("Average.\n");
                break;
                case 1: printf("Failed.\n");
                break;
                default: printf("Illegal grade.\n");
                break;

	}

	return 0;
}
