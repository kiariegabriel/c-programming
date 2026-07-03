/*
 * Name: modular_division.c
 * Date: 2026-03-24
 * Author: Gabriel Kiarie
 * Description: Implementation of modular division operations.
 */


 #include <stdio.h>


 int main(void)
 {
    int x=5, y=2, result;

    result = x % y; // Perform modular division
    printf("The result of %d %% %d is: %d\n", x, y, result);
 }
