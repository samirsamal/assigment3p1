#include <stdio.h>

int calculatePay(int hours, int payRate, int bonus) {
	int total;
	total = hours * payRate + bonus;
	return total;
}

int main(void) {
	int hours;
	int payRate;
	int bonus;
	int total;
	printf("Enter hours worked: ");
	scanf("%d", &hours);
	printf("Enter payrate : ");
	scanf("%d", &payRate);
	printf("Enter bonus: ");
	scanf("%d", &bonus);
	total = calculatePay(hours, payRate, bonus);
	printf("total pay is, %d", total);
	return 0;
	
}