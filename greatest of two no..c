#include<stdio.h>
int main()
{
	int a,b;
	printf("enter the value of a: ");
	scanf("%d",&a);
	printf("enter the value of b: ");
	scanf("%d",&b);
	
	if (a>b){
	printf("%d is greater than %d",a,b);
	}
	else if(b>a){
	printf("%d is greater than %d",b,a);	
	}
	
	else{
	printf("both are equal");	
	}
	
}