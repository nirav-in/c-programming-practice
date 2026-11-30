/*Printf the sum of first n natural numbers.*/
#include<stdio.h>
int main(){
	int num,j,sum=0;
	printf("Enter the number:");
	scanf("%d",&num);
	
	for(j=num ;j>=1 ;j--){
		sum = sum +j;
		printf("%d\n",j);
	}
	printf("Sum is %d \n",sum);
	
	return 0;
}

