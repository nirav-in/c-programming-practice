/*print the table of a number input by the user*/
#include<stdio.h>
int main()
{
	int num,i;
	printf("Enter number:");
	scanf("%d",&num);
	
	for(i=1; i <=10;i++){
		printf("%d\n",num*i);
	}
}
