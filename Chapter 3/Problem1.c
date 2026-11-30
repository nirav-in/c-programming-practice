/* Write a program to check if a given number is
Armstrong number or not.(Search what is Armstrong number)*/
#include<stdio.h>
int main()
{
	int num,a,b,c,sum;
	
	printf("Enter the number:");
	scanf("%d",&num);
	
	a = num /100;
	b = (num / 10) % 10;
	c = num % 10;
	
	sum = a*a*a + b*b*b + c*c*c;
	
	if(num == sum){
		printf("Armstrong Number");
	}
	else{
		printf("Not a Armstrong Number");
	}
	return 0;
}




