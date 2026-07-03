/* Name: variable_initialisation.c
 * Date: 21 March 2026
 * Author: Gabriel Kiarie
 * Purpose: Declare and initialise variable, use expression inside printf
*/


#include <stdio.h>


int main(void)
{
	//declare variables and initialise them
	float l = 12, w = 10, h = 5;

	//include expression in printf
	printf("The volume of cuboid of dimension %.0fx%.0fx%.0f cm is %.0f.\n", l, w, h, l*w*h);
	return 0;
}
