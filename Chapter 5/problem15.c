/*Write a function to print the nth term of the
fibonacci sequence.*/
#include<stdio.h>

int fibo(int n);

int main(){
	printf("%d",fibo(6));
	return 0;
}

int fibo(int n){
	if(n==0){
		return 0;
	}
	if(n==1){
		return 1;
	}
	int fibNm1 = fibo(n-1);
	int fibNm2 = fibo(n-2);
	int fiboNo = fibNm1 + fibNm2;
	return fiboNo;
}
