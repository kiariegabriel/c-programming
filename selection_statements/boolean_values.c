/* Name: boolean_values.c
 * Date: 2026-04-04
 * Author: Gabriel Kiarie
 * Description: Demonstrates the use of _Bool in C99
*/


#include <stdio.h>
#include <stdbool.h>


int main(void)
{
	_Bool flag;
	bool flag2; //macro bool from stdbool.h header

	flag = 0;
	flag2 = true;

	printf("%d\n", flag);

	if (flag)
	{
		printf("Yaaaay!!!\n");
	}

	if (!flag)
	{
		printf("Booooo!!!\n");
	}


	//stdbool.h tests
	printf("%d\n", flag2);

        if (flag2)
        {
                printf("Yaaaay!!!\n");
        }

        if (!flag2)
        {
                printf("Booooo!!!\n");
        }


	return 0;
}
