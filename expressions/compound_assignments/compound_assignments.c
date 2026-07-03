/* Name: compound_assignments.c
 * Date: 2026-04-03
 * Author: Gabriel Kiarie
 * Description: This file contains examples of compound assignment operators in C.
 * Compound assignment operators combine an arithmetic operation with assignment.
 * For example, the operator += adds the right operand to the left operand and assigns the result back to the left operand.
 * This file demonstrates the use of various compound assignment operators, including +=, -=, *=, /=, and %=.
 * The code includes comments explaining each operation and the expected output for clarity.
*/


#include <stdio.h>


int main() {
    int a = 10;
    int b = 5;

    // Using the += operator to add b to a
    a += b; // Equivalent to a = a + b
    printf("After a += b, a = %d\n", a); // Expected output: 15

    // Using the -= operator to subtract b from a
    a -= b; // Equivalent to a = a - b
    printf("After a -= b, a = %d\n", a); // Expected output: 10

    // Using the *= operator to multiply a by b
    a *= b; // Equivalent to a = a * b
    printf("After a *= b, a = %d\n", a); // Expected output: 50

    // Using the /= operator to divide a by b
    a /= b; // Equivalent to a = a / b
    printf("After a /= b, a = %d\n", a); // Expected output: 10

    // Using the %= operator to find the remainder of a divided by b
    a %= b; // Equivalent to a = a % b
    printf("After a %%= b, a = %d\n", a); // Expected output: 0

    return 0;
}