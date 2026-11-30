/*Write a program to check if the given number is a
natural number.
(Natural numbers start from 1)*/
#include<stdio.h>
int main()
{
	int num;
	printf("Enter the number:");
	scanf("%d",&num);
	
	if(num >= 1){
		printf("Natural number ");
	}
	else{
		printf("Not a Natural number ");
	}
	
	return 0;
}
