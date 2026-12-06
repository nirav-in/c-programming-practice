/*Write a C program using a for loop to print 
  all even numbers between 1 and 50.*/
#include<stdio.h>
int main()
{
	int i;
	for(i=2;i<=50;i+=2){
		printf("%d\n",i);
	}
	return 0;
}  
