/* Name: average.c
 * Date: 2026-04-11
 * Author: Gabriel Kiarie
 * Description: Computes the average of numbers
*/



#include <stdio.h>


double average(double a, double b)
{
	return (a + b) / 2;
}

int main(void)
{
	double x, y, z;

	printf("Enter three numbers: ");
	scanf("%lf %lf %lf", &x, &y, &z);

	printf("The average of %g and %g is: %g\n", x, y, average(x, y));
	printf("The average of %g and %g is: %g\n", x, z, average(x, z));
	printf("The average of %g and %g is: %g\n", y, z, average(z, y));

	return 0;
}
