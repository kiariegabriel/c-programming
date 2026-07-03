/* Name: escape_sequences.c
 * Date: 2026-03-29
 * Author: Gabriel Kiarie
 * Description: Tests various escape sequences
*/


#include <stdio.h>


int main(void)
{
	printf("Play a sound. \n\a");

	printf("Test backspace here by deleting letter 'e' of the word 'backspace': backspace\b.\n");

	printf("Let's test horizontal tabs and new line:\n");
	printf("\tItem\tUnit\tPurchase\n\t\tPrice\tDate\n");

	printf("Let's test quotation marks: She said, \"Hello!\"\n");

	printf("Let's print the backslash: '\\'.\n");

	printf("Let's print the percentage symbol: '%%'.\n");

	return 0;
}
