#include<stdio.h>
int main()
{
	int c,f;
	printf("enter temp in celsius: ");
	scanf("%d",&c);
	f=(c * 9.0 / 5.0) + 32.0;
	printf("celsius to fahrenheit: %d",f);
	return 0;
}