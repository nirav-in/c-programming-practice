/*Write a function to print n terms of the fibonacci 
sequence.*/
#include<stdio.h>
int fib(int n);
int main(){
	int i,n;
	printf("Enter a Number:");
	scanf("%d",&n);
	for(i=0; i<n; i++)
    {
        printf("%d ", fib(i));
    }
	return 0;
}
int fib(int n){
		if(n==0){
			return 0;
		}
		if(n==1){
			return 1;
		}
	int fibNm1 = fib(n-1);
	int fibNm2 = fib(n-2);
	int fibN = fibNm1 + fibNm2;
	return fibN;
}
