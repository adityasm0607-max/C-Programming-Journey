#include<stdio.h>
int main()
{
	char ch;
	printf("Enter any character: ");
	scanf("%c",&ch);
	if (ch =='a'||ch =='e'||ch =='i'||
	    ch =='0'||ch =='u'||ch =='A'||
	    ch =='E'||ch =='I'||ch =='0'||
	    ch =='U')
	{
		printf("%c is vowel.",ch);
	} 
	else 
	{
		printf("%c is a consonant.",ch);
	}   
}