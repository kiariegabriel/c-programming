/* Name: broker_commission.c
 * Date: 2026-04-04
 * Author: Gabriel Kiarie
 * Description: Test application of if else statements.
 */


#include <stdio.h>


int main(void)
{
	int min_chrg = 39;
	float stock, commission;

	printf("Enter the amount of the trade: ");
	scanf("%f", &stock);

	       if (stock < 2500)
		       commission = 30 + (0.017 * stock);
	       else if (stock < 6250)
		       commission = 56 + (0.0066 * stock);
	       else if (stock < 20000)
		       commission = 76 + (0.0034 * stock);
	       else if (stock < 50000)
		       commission = 100 + (0.0022 * stock);
	       else if (stock < 500000)
		       commission = 155 + (0.0011 * stock);
	       else
		       commission = 255 + (0.0009 * stock);

	if (commission < 39)
	{
		printf("Commision less than the minimum charge of $39. Setting the commission to the minimum charge.\n");
		commission = 39;
	}

	printf("Commission: %.2f\n", commission);

	return 0;
}
