#include<stdio.h>
int main(){
	int a;
start:
	printf("enter a number ( 0 to stop): ");
	scanf("%d",&a);
	
	if (a>0){
	printf("positive\n");
	goto start;
	}
	
	if (a<0){
	printf("negative\n");
	goto start;
	}
	
	printf("zero- program stopped");
	goto end;
	
end:
	return 0;
}