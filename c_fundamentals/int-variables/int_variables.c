/*
* Name: int_variables.c
* Date: 21 March 2026
* Author: Gabriel Kiarie
* Purpose: Integer variables
*/


#include <stdio.h>


int main(void)
{
	int height, length, width, volume;
	height = 12;
	width = 7;
	length = 15;

	//compute the volume of the cuboid
	volume = length * width * height;

	//print the values
	printf("The volume of a cuboid of length %d cm, height %d cm, and width %d cm, is %d cm^3.\n", length, height, width, volume);
	return 0;
}
