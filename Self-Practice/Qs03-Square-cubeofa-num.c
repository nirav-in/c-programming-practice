/*take a number from the user and print its square and cube*/
#include<stdio.h>
int main()
{
	int n,squ,cube;
	printf("Enter a number: ");
	scanf("%d",&n);
	
	squ = n * n;
	cube = n*n*n;
	
	printf("Square = %d \nCube = %d",squ,cube);
	return 0;
}
