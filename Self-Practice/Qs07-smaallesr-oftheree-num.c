/*Take three integers from the user and 
  print the smallest number.*/
#include<stdio.h>
int main()
{
	int a,b,c;
	printf("Enter three numbers:");
	scanf("%d %d %d",&a,&b,&c);
	
	if(a<b){		
		if(a>c)
			printf("C is Smallest");
		else
			printf("A is Smallest");
	}
	else{
		if(b<c)
			printf("B is Smallest");
		else
			printf("C is Smallest");	
	}
	return 0;
}  
  
  
  
