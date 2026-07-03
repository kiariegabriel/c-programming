/* Name: conversion_specification.c
 * Date: 2026-03-31
 * Author: Gabriel Kiarie
 * Description: Tests conversion specification with scanf
*/


#include <stdio.h>


int main(void)
{
	int i, j;
	float x, y, z;

	printf("Enter 2 integers and 2 floating values: ");
	scanf("%d%d%f%g", &i, &j, &x, &y);

	scanf("%f", &z);

	printf("i = %d, j = %d, x = %f, y = %g, z = %g\n", i, j, x, y, z);

	return 0;
}
