/*17.user se ek number N lo aur usko factorial calculate karo*/
#include<stdio.h>
int main()
{
	int n,i,fact=1;
	printf("Enter a number:");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++){
		fact = fact *i;
	}
	printf("%d",fact);
	return 0;
}
