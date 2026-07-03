/* Name: increment_decrement.c
 * Date: 2026-04-03
 * Author: Gabriel Kiarie
 * Description: This file contains examples of increment and decrement operators in C.
 * The increment operator (++) adds 1 to the operand, while the decrement operator (--) subtracts 1 from the operand.
 * The code includes comments explaining each operation and the expected output for clarity.
 */


#include <stdio.h>


int main()
{
    int i, j, k;

    // increment and decrement as prefix
    i = 1; j = 2;

    printf("====Prefix increment and decrement===\n");
    printf("++i = %d\n", ++i); // Expected output: 2 (i is incremented before the value is printed)
    printf("i = %d\n", i);     // Expected output: 2

    printf("--j = %d\n", --j); // Expected output: 1 (j is decremented before the value is printed)
    printf("j = %d\n", j);     // Expected output: 1

    printf("\n====Postfix increment and decrement===\n");

    i = 1; j = 2;

    printf("i++ = %d\n", i++); // Expected output: 1 (i is incremented after the value is printed)
    printf("i = %d\n", i);     // Expected output: 2
    printf("j-- = %d\n", j--); // Expected output: 2 (j is decremented after the value is printed)
    printf("j = %d\n", j);     // Expected output: 1


   printf("\n====Multiple usage in an expression===\n");
   i = 1; j = 2;
   k = ++i + j++;

   printf("i = %d, j = %d, k = ++i + j++ = %d\n", i, j, k);

   i = 1; j = 2;
   k = i++ + j++;

   printf("i = %d, j = %d, k = i++ + j++ = %d\n", i, j, k);


   printf("\n====Postfix Precedence tests===\n");
   i = 1; j = -1;

   printf("i = %d, j = %d\n", i, j);
   printf("j++ = %d\n", j++);
   printf("j = %d\n", j);


    printf("\n====Precedence and Associativity Demonstrations====\n");
    i = 1;
    j = -1;
    // Postfix ++ has higher precedence than unary minus
    // -j++ is parsed as -(j++), not (-j)++
    printf("-j++ = %d\n", -j++); // Expected: -(-1) = 1, then j becomes 0
    printf("j after -j++ = %d\n", j); // Expected: 0

    i = 1;
    // Prefix ++ has same precedence as unary minus, and is right associative
    // So, -++i is parsed as -(++i)
    printf("-++i = %d\n", -++i); // ++i makes i=2, then -2
    printf("i after -++i = %d\n", i); // Expected: 2

    i = 1;
    // Multiple prefix: +++i is parsed as +(+(++i)), right associative
    // Note: '+++i' is invalid in C and will cause a compilation error.
    // Only single prefix operators are allowed in sequence, e.g., +i or ++i, but not +++i.
    // Right associativity can be demonstrated with -++i (parsed as -(++i)), as above.

    i = 1;
    // Multiple postfix: i++++ is invalid (cannot chain postfix), so only i++ is valid
    // But (i++)++ is invalid in C, so only single postfix is allowed
    // Demonstrate left associativity:
    int x = i++ + i++;
    printf("i++ + i++ = %d (i after = %d)\n", x, i); // i=1, then 2, so 1+2=3, i=3


    return 0;
}
