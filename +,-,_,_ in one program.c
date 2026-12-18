//write a program to perform addition, subtraction,multiplication, division
#include<stdio.h>
int main()
{
	int num1,num2,sum,diff,mul,div,mod; 	
	printf("enter two numbers:\n");
	scanf("%d %d",&num1,&num2);
	sum = num1 + num2;
	diff = num1 - num2;
	mul = num1 * num2;
	div = num1 / num2;
	mod = num1 % num2;
	printf("\naddition of two numbers is:%d",sum);
	printf("\nsubtraction of two numbers is:%d",diff);
	printf("\nmultiplication of two numders is:%d",mul);
	printf("\ndivision of two numbers is:%d",div);
	printf("\nreminder of two numbers is:%d",mod);
	return 0;
	
}

