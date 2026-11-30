#include<stdio.h>
int main()
{
	int length,width,perimeter;
	// Take input form user then store 
	printf("Enter the length and width:");
	scanf("%d %d",&length,&width);
	// calculate the perimeter of rectangle
	perimeter = 2*(length + width);
	//final output
	printf("Perimeter of rectangle = %d",perimeter);
	
	return 0;
}
