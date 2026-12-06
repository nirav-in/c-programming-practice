/*Take an integer from the user and check whether 
	it is positive,negative,zero*/
#include<stdio.h>
int main()
{
	int n;
	printf("Enter a Number:");
	scanf("%d",&n);
	
	if(n<0)
		printf("Negative");
	else if(n>0)
		printf("Positive");
	else
		printf("Zero");
	return 0;				
}	
	
