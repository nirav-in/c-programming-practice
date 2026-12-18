/*Write a function to calculate the sum,product & average 
of 2 numbers. print that average in the main function*/
#include<stdio.h>

void dowork(int a,int b, int *sum,int *prod,float *avg);

int main(){
	int a = 3,b = 5,sum,prod;
	float avg;
	
	dowork(a,b,&sum,&prod,&avg);
	printf("Sum = %d , Prod = %d , Avg = %.2f",sum,prod,avg);
}

void dowork(int a,int b, int *sum,int *prod,float *avg){
	*sum = a + b;
	*prod = a*b;
	*avg = (a+b) / 2;
}
