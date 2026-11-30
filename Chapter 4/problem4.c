/*keep taking numbers as input from user until user 
  enters a number which is multiple of 7.*/
#include<stdio.h>
int main()
{
	int n,i;
	do{
		printf("Enter number:");
		scanf("%d",&n);
		printf("%d\n",n);
		
		if(n %7 == 0){
			printf("Multiple of 7.\n");
			for( i=1;i<=10;i++){
				printf("%d\n",7*i);
			}
			break;
		}
	}while(1);
	printf("Thank you!");
		
}  
