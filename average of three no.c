#include<stdio.h>
int main()
{
	int a,b,c;
	float avg;
	printf("enter value of a: ");
	scanf("%d",&a);
	printf("enter value of b: ");
	scanf("%d",&b);
	printf("enter value of c: ");
	scanf("%d",&c);
	avg=(a+b+c)/3;
	printf("average of %d,%d and %d is: %.2f",a,b,c,avg);
	return 0;
}