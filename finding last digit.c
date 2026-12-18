#include<stdio.h>
int main()
{
	int a,b;
	printf("enter value of a: ");
	scanf("%d",&a);
	b=a%10;
	printf("last digit of %d is: %d",a,b);
	return 0;
}