/* Name: polynomial.c
 * Date: 2026-03-24
 * Author: Gabriel Kiarie
 * Description: Implementation of polynomial operations.
*/

#include <stdio.h>


int main() 
{
    float x, y, o5, o4, o3, o2, o1, o0;

    printf("Enter the value of x: ");
    scanf("%f", &x);

    o5 = 3 * x * x * x * x * x; // Coefficient for x^5
    o4 = 2 * x * x * x * x;     // Coefficient for x^4
    o3 = 5 * x * x * x;         // Coefficient for x^3
    o2 = x * x;             // Coefficient for x^2
    o1 = 7 * x;                 // Coefficient for x^1
    o0 = 6;                     // Coefficient for x^0

    y = o5 + o4 - o3 - o2 + o1 - o0; // Calculate the polynomial value
    // Example usage of polynomial operations
    printf("The value of the polynomial 3x^5 + 2x^4 - 5x^3 - x^2 + 7x - 6 at x = %.2f is: %.2f\n", x, y);
    return 0;
}