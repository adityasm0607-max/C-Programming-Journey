#include<stdio.h>
int main()
{
	int a,b,division;
	printf("enter the value of a: ");
	scanf("%d",&a);
	printf("enter the value of b: ");
	scanf("%d",&b);
	division=a/b;
	printf("quotient: %d",division);
	division=a%b;
	printf("remainder: %d",division);
	return 0;
	
}