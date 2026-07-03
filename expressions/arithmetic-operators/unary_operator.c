/* Name: unary_operator.c
 * Date: 2026-04-03, Meru
 * Author: Gabriel Kiarie
 * Description: Test unary operators
*/


#include <stdio.h>


int main(void)
{
    int i, j;

    i = +1;
    j = -i;

    printf("i = %d j = %d\n", i, j);

    return 0;
}
