/*Write a function to find sum of digits of a number.*/
#include<stdio.h>
int sum(int n);
int main(){
	int n;
	printf("Enter a number:");
	scanf("%d",&n);
	printf("%d",sum(n));
	return 0;
}
int sum(int n){
	int digit,total=0;
	
	while(n !=0){
		digit = n % 10;
		total = total + digit;
		n /=10;
	}
	return total;
}
