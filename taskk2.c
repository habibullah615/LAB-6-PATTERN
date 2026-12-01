#include<stdio.h>
int main()
{
	char s;
	printf("enter the symbol:");scanf(" %c", &s);printf("\n");
	for(int i=1; i<=5; i++)
	{
	for(int j=1; j<=i; j++){
	
	printf("%c",s);	}
	printf("\n");}
	for(int i=1; i<=5; i++){
		
	for(int j=4; j>=i; j--){
		printf("%c",s);}
		printf("\n");}
	
	
	
	
	
	return 0;}
	
	
	
	
	
	
	