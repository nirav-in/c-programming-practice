/*Write a program in c to find the maximum number
between two numbers using a pointer.*/
#include<stdio.h>

void max(int *a,int *b);

int main(){
	int x=3,y=5;
	
	max(&x,&y);
	return 0;
}

void max(int *a,int *b){
	if(*a>*b)
		printf("A is Maximum number");
	
	if else(*b > *a) 
		printf("B is Maximum number");
	else
		printf("Both are Equal");	
}
