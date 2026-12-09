/*19.Count the digits of a number.*/
#include<stdio.h>
int main()
{
	int n,i=0;
	printf("Enter a number:");
	scanf("%d",&n);
	
//	for(i=0;n!=0;i++){
//		n/=10;
//	}
	while(n!=0){
		n/=10;
		i++;
	}
	printf("%d",i);
}
