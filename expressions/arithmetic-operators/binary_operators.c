 /* Name: binary_operators.c
 * Date: 2026-04-03, Meru
 * Author: Gabriel Kiarie
 * Description: Test binary operators
*/


#include <stdio.h>


int main(void)
{
    int i, j;

    i = 9;
    j = 7;

    printf("-9 / 7 = %d. Truncated towards zero in C99.\n", -i/j);

    printf("9 %% 7 = %d. The value of i %% j has the same sign as i\n", i%j);
    printf("9 %% -7 = %d. The value of i %% j has the same sign as i\n", i%-j);
    printf("-9 %% 7 = %d. The value of i %% j has the same sign as i\n", -i%j);
    printf("-9 %% -7 = %d. The value of i %% j has the same sign as i\n", -i%-j);

    return 0;
}
