/*18.Reverse a number */
#include<stdio.h>
int main()
{
	int n,rev=0,remai;
	printf("Enter a number:");
	scanf("%d",&n);
	
	while(n!=0){
		remai = n % 10;
		rev = rev * 10 +remai;
		n/=10;
	}
	printf("%d",rev);
	return 0;
}
