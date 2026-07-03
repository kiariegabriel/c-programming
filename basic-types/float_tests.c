/* Name: float_tests.c
 * Date: 2026-04-08
 * Author: Gabriel Kiarie
 * Description: Tests several attributes of floating types
*/


#include <stdio.h>


int main(void)
{
	float x;

	double y;

	long double z;

	printf("Enter a floating number: ");
	scanf("%f", &x);
	printf("%f\n", x);

        printf("Enter a double floating number: ");
        scanf("%lf", &y);
        printf("%.15lf\n", y);  //l not needed

        printf("Enter a long double floating number: ");
        scanf("%Lf", &z);
        printf("%.18Lf\n", z);


	return 0;
}
