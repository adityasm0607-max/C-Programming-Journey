#include<stdio.h>
int main()
{
	float p,r,t,amount,ci;
	printf("enter the value of p: ");
	scanf("%f",&p);
	printf("enter the value of r: ");
	scanf("%f",&r);
	printf("enter the value of t: ");
	scanf("%f",&t);
	amount= p * (1 + r / 100)* (1 +r/100);
	ci=amount-p;
	printf("compound intrest: %.2f",ci);
	return 0;
}