/*Take a number from the user and print its 
multiplication table from 1 to 10.*/
#include<stdio.h>
int main()
{
	int i,n;
	printf("Enter a number:");
	scanf("%d",&n);
	
	for(i=1;i<=10;i++){
		printf("%d * %d = %d\n",n,i,n*i);
	}
	return 0;
}
