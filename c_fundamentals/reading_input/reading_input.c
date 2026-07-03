/* Name: reading_input.c
 * Date 22 March 2026
 * Author: Gabriel Kiarie
 * Purpose: Reads user's input and computes dimensional weight
*/


#include <stdio.h>


int main(void)
{
	int l, w, h, v, d_w;

	printf("Enter the length of the box: ");
	scanf("%d", &l);

	printf("Enter the width of the box: ");
	scanf("%d", &w);

	printf("Enter the height of the box: ");
	scanf("%d", &h);

	v = l * w * h;
	d_w = (v + 165) / 166;

	printf("The dimensional weight is: %d.\n", d_w);

	return 0;
}
