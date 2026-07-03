/* Name: characters_tests.c
 * Date: 2026-04-08
 * Author: Gabriel Kiarie
 * Description: Tests various attributes of characters
*/


#include <stdio.h>
#include <ctype.h>

int main(void)
{
	char ch1, ch2, esc_p, low_c;

	ch1 = 65; ch2 = 'A'; low_c = toupper('a');

	printf("Ch1 = %c, ch2 = %c, low_c = %c.\n", ch1, ch2, low_c);

	printf("Enter and escape sequence: ");
	scanf("%c", &esc_p);
	printf("%c\n", esc_p);

	return 0;
}
