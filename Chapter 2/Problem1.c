//Write a program to print the average of 3 numbers.
#include<stdio.h>
int main()
{
	int a,b,c;
	float average;
	printf("Enter the three numbers :");
	scanf("%d %d %d",&a,&b,&c);
	
	average = (a+b+c) / 3;
	
	printf("Average is = %.2f",average);
	
	return 0;
}
