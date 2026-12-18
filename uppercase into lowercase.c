#include<stdio.h>
int main()
{
	char upper,lower;
	printf("enter an uppercase character: ");
	scanf("%c",&upper);
	lower=upper+32;
	printf("lowercase character = %c",lower);
	return 0;
}