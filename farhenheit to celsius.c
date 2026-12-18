#include<stdio.h>
int main()
{
	int c,f;
	printf("enter temp in fahrenheit: ");
	scanf("%d",&f);
	c=(f - 32.0) * 5.0 / 9.0;
	printf("fahrenheit to celsius: %d",c);
	return 0;
}