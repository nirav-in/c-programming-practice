/*Write a function to find square root of a number.*/
#include<stdio.h>

int squareRoot(int n);
int main(){
	int n;
	printf("Enter a number:");
	scanf("%d",&n);
	printf("Square Root = %d ",squareRoot(n));
	return 0;
}

int squareRoot(int n){
	int i;
	for(i=1;i<=n;i++){
		if(i*i == n){
			return i;
		}		
		}
		return -1;

	}
