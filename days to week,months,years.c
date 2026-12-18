#include<stdio.h>
int main()
{
	int days,months,years,remaining_days;
	printf("enter no. of days: ");
	scanf("%d",&days);
	years=days/365;
	days=days%365;
	
	months=days/30;
	remaining_days=days%30;
	printf("no. of years: %d",years);
	printf("\nno. of months: %d",months);\
	printf("\ndays: %d",remaining_days);
	return 0;
}