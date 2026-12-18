
#include<stdio.h>
//Declaration/prototype
int sum(int a, int b);

int main(){
	int a,b,s;
	printf("Enter First number:");
	scanf("%d",&a);
	printf("Enter second number:");
	scanf("%d",&b);
	
	s = sum(a,b);	
	printf("%d",s);
	return 0;
}

int sum(int a, int b){
	return a + b;
}
