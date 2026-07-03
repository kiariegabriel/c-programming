/* Name: unary_operator.c
 * Date: 2026-04-03, Meru
 * Author: Gabriel Kiarie
 * Description: Test unary operators
*/


#include <stdio.h>

#define MULTIPLIER 3
#define SUBTRACTOR 1
#define DIVIDER 10
#define SUBTRUCTEE 9


int main(void)
{
    int d1, d2, d3, d4, d5, d6, d7, d8, d9, d10, d11, check_digit, sum1, sum2;

    printf("Enter the first (single) digit: ");
    scanf("%1d", &d1);

    printf("Enter first group of five digits: ");
    scanf("%1d%1d%1d%1d%1d", &d2, &d3, &d4, &d5, &d6);

    printf("Enter second group of five digits: ");
    scanf("%1d%1d%1d%1d%1d", &d7, &d8, &d9, &d10, &d11);


    sum1 = d1 + d3 + d5 + d7 + d9 + d11;
    sum2 = d2 + d4 + d6 + d8 + d10;

    check_digit = SUBTRUCTEE - ((((sum1 * MULTIPLIER) + sum2) - SUBTRACTOR) % 10);

    printf("The check digit is: %d\n", check_digit);

    return 0;

}