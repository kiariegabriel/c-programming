/* Name: fahrenheit_to_degrees.c
 * Date: 23 March 2026
 * Author: Gabriel Kiarie
 * Purpose: Programme for defining a sample constant
*/

#include <stdio.h>


#define FREEZING_PT 32.0f            //use uppercase in macros definitions (macro-names)
#define SCALE_FACTOR (5.0f / 9.0f)   //when defining an expression, it should be in brackets. f included to avoid truncation of result.


int main(void)
{
	float fahrenheit, celcius;

	printf("Enter temperature in Fahrenheits: ");
	scanf("%f", &fahrenheit);

	celcius = (fahrenheit - FREEZING_PT) * SCALE_FACTOR;

	printf("The temperature in celcius is: %.2f\n", celcius);

	return 0;
}
