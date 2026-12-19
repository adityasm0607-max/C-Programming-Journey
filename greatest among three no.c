#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter the value of a: ");
	scanf("%d",&a);
	printf("enter the value of b: ");
	scanf("%d",&b);
	printf("enter the value of c: ");
	scanf("%d",&c);
	
	if (a>b && a>c){
	printf("%d is greater than %d and %d",a,b,c);
	}
	else if(b>a && b>c){
	printf("%d is greater than %d and %d",b,a,c);	
	}
	
	else{
	printf("%d is greater than %d and %d",c,a,b);	
	}
	
}
