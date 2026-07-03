/* Name: non_initialised_variables.c
 * Date: 23 March 2026
 * Author: Gabriel Kiarie
 * Purpose: Programme for testing printing of non-initialised variables
*/


#include <stdio.h>


int main(void)
{
    int a, b, c;
    float x, y, z;

    printf("The value of a is: %d\n", a);
    printf("The value of b is: %d\n", b);
    printf("The value of c is: %d\n", c);
    printf("The value of x is: %f\n", x);
    printf("The value of y is: %f\n", y);
    printf("The value of z is: %f\n", z);

    return 0;
}