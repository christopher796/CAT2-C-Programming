/*
NAME: Christopher Wainaina Ndaru.
REG NO: CT100/G/26136/25
DETAILS:A C program to calculate gross pay, the taxes, and the net pay.
*/

#include<stdio.h>//pre processor directives
//main function
int main() {
	float hours, wage;
	float grossPay, taxes, netPay;
	//Ask user for input
	printf("Enter hours worked in a week: ");
	scanf("%f", &hours);
	
	printf("Enter hourly wage: $");
	scanf("%f", &wage);
	//calculate the gross pay in overtime
	if (hours <=40) {
		grossPay = hours * wage;
	} 
	else
	{
		grossPay = 40 * wage + (hours - 40) * wage * 1.5;//time and half
	}
	//calculate taxes
	if (grossPay <= 600.0) {
		taxes = 0.15 * grossPay;
	}
	else
	{
		taxes = 0.15 * 600.0 + 0.20 * (grossPay - 600.0);
	}
	//calculate netpay
	netPay = grossPay - taxes;
	
	//print results
	printf("\nGross pay: %.2f\n", grossPay);
	printf("Taxes: $%.2f\n", taxes);
	printf("Net pay: $%.2f\n", netPay);
	
	return 0;
}