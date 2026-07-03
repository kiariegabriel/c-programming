/* Name: loan_balance.c
 * Date: 2026-03-25
 * Author: Gabriel Kiarie
 * Description: Computes monthly loan balance.
*/


#include <stdio.h>


int main(void)
{
	float loan_amount, interest_rate, monthly_interest_rate, monthly_payment, loan_balance;

	printf("Enter amount of loan: ");
	scanf("%f", &loan_amount);

	printf("Enter interest rate: ");
	scanf("%f", &interest_rate);

	printf("Enter monthly payment: ");
	scanf("%f", &monthly_payment);

	monthly_interest_rate = interest_rate / 1200;

	loan_balance = loan_amount + (monthly_interest_rate * loan_amount) - monthly_payment;
	printf("Balance remaining after first payment: %.2f\n", loan_balance);

	loan_balance = loan_balance + (monthly_interest_rate * loan_balance) - monthly_payment;
        printf("Balance remaining after second payment: %.2f\n", loan_balance);

	loan_balance = loan_balance + (monthly_interest_rate * loan_balance) - monthly_payment;
        printf("Balance remaining after third payment: %.2f\n", loan_balance);

	return 0;
}
