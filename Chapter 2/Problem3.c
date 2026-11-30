#include<stdio.h>
int main()
{
	int a,b;
	printf("Enter the two numbers :");
	scanf("%d %d",&a,&b);
	
	if(a>b){
		printf("B is smalest");
	}
	if(b>a){
		printf("A is smalest");
	}
	else{
		printf("Both are equal");
	}
	return 0;
}
